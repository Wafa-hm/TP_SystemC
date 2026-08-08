
#include "generator.h"

void Generator::generate_data() {
    while (true) {
        sc_uint<8> val = (rand() % 255) + 1;
        

        if (out_data.num_free() == 0) {
            cout << "\n FIFO PLEINE à " << sc_time_stamp() 
                 << " ! Le générateur " << name() << " est bloqué." << endl;
        }

        out_data.write(val); 
        
        wait(50, SC_NS); 
    }
}