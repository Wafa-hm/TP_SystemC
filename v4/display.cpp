#include "display.h"

void Display::print_result() {
    sc_uint<24> val = in_result.read();
    
    
    sc_uint<8> a = val.range(23, 16);
    sc_uint<8> b = val.range(15, 8);
    sc_uint<8> res = val.range(7, 0);

    // Affichage avec la date de simulation 
    cout << "[" << sc_time_stamp() << "] " 
         << "PGCD(" << a << ", " << b << ") = " << res << endl;
}