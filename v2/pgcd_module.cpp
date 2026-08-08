#include "pgcd_module.h"

void PGCD_Module::do_calc() {
    // inputs
    sc_uint<8> valA = in_A.read();
    sc_uint<8> valB = in_B.read();

    // si 0
    if (valA == 0 || valB == 0) {
        return; 
    }

    // resultat
    unsigned int res = calcul_pgcd(valA, valB);

    sc_uint<24> output = (valA, valB, (sc_uint<8>)res);
    
    // Ecriture sur le port de sortie
    out_RESULT.write(output);
}