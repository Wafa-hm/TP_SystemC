#include "pgcd_module.h"

void PGCD_Module::do_calc() {
    while(true) {
        // Attente 1 : Changement sur les entrées
        wait(in_A.value_changed_event() | in_B.value_changed_event()); //on fait ca car sc method nest pas comme sc thread 
        
        sc_uint<8> valA = in_A.read();
        sc_uint<8> valB = in_B.read();

        if (valA == 0 || valB == 0) {
            continue; 
        }

        // On sauvegarde les originaux pour pouvoir les afficher à la fin
        sc_uint<8> arg_m = valA;
        sc_uint<8> arg_n = valB;

        // Boucle de calcul cadencée par l'horloge
        while (valA != valB) {
            
            wait(clk.posedge_event()); 

            if (valA > valB) {
                valA = valA - valB;
            } else {
                valB = valB - valA;
            }
        }


        sc_uint<24> sortie_concatenee = (arg_m, arg_n, valA);
        out_RESULT.write(sortie_concatenee);
    }
}