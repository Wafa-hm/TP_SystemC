#include "pgcd_module.h"
#include <fstream>
void PGCD_Module::do_calc() {
    std::ofstream fichier("occupation_fifo.csv");
    fichier << "Temps_ns;Occupation" << std::endl;
    while(true) {
        // Attente 1 : Changement sur les entrées
        //wait(in_A.value_changed_event() | in_B.value_changed_event()); 
        
        sc_uint<8> valA = in_A.read();
        sc_uint<8> valB = in_B.read();
    cout << " ****************A=" << in_A.num_available() 
             << " | B=" << in_B.num_available() <<"***************"<< endl;

    // 2. On récupère les données
        double temps_actuel = sc_time_stamp().to_double();
        int occupation = in_A.num_available();

        // 3. On écrit ET on force la sauvegarde sur le disque dur avec std::endl
        fichier << temps_actuel << ";" << occupation << std::endl;
     if (valA == 0 || valB == 0) continue;

        sc_uint<8> m = valA;
        sc_uint<8> n = valB;
        
        unsigned int cpt = 0; 

        while (valA != valB) {
            wait(clk.posedge_event()); // Attente d'un cycle de 10 ns
            cpt++; 

            if (valA > valB) valA = valA - valB;
            else valB = valB - valA;
        }

      
        nb_calculs++;
        total_cycles += cpt;
        if (cpt < min_cycles) min_cycles = cpt;
        if (cpt > max_cycles) max_cycles = cpt;

        // Affichage console pour le rapport
        cout << "Calcul #" << nb_calculs << " : " << cpt << " cycles. "
             << " [Moy: " << (float)total_cycles/nb_calculs 
             << " | Min: " << min_cycles 
             << " | Max: " << max_cycles << "]" << endl;

        sc_uint<24> sortie_concatenee = (m, n, valA);
        out_RESULT.write(sortie_concatenee);
    }
}