#include "pgcd_module.h"

void PGCD_Module::do_calc() {
    while(true) {
        // Attente 1 : Changement sur les entrées
        wait(in_A.value_changed_event() | in_B.value_changed_event()); 
        
        sc_uint<8> valA = in_A.read();
        sc_uint<8> valB = in_B.read();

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