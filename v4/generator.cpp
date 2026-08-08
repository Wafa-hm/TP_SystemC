#include "generator.h"

void Generator::generate_data() {
    while (true) {
 
        
        sc_uint<8> val = (rand() % 255) + 1;
        
        out_data.write(val);
        
        // Attente de 50 ns (fréquence de 20 MHz)
        wait(50, SC_NS); 
    }
}