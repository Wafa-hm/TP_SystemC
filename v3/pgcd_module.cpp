#include "pgcd_module.h"

void PGCD_Module::do_calc() {
    while(true) {
        wait(in_A.value_changed_event() | in_B.value_changed_event());

        
        sc_uint<8> valA = in_A.read();
        sc_uint<8> valB = in_B.read();

        
        if (valA == 0 || valB == 0) {
            continue; 
        }

        
        unsigned int res = calcul_pgcd(valA, valB);

        // Attente de la latence de calcul de 45 ns
        wait(45, SC_NS);

        // resultat
        sc_uint<24> sortie_concatenee = (valA, valB, (sc_uint<8>)res);
        out_RESULT.write(sortie_concatenee);
    }
}
