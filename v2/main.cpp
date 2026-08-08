#include <systemc.h>
#include "generator.h"
#include "pgcd_module.h"
#include "display.h"

int sc_main(int argc, char* argv[]) {
    //  signaux d'interconnexion
    sc_signal<sc_uint<8>> sig_a("sig_a");
    sc_signal<sc_uint<8>> sig_b("sig_b");
    sc_signal<sc_uint<24>> sig_res("sig_res");

    // Instanciation 
    Generator genA("GenA");
    Generator genB("GenB");
    PGCD_Module pgcd("PGCD");
    Display disp("Display");


    genA.out_data(sig_a);
    genB.out_data(sig_b);

    pgcd.in_A(sig_a);
    pgcd.in_B(sig_b);
    pgcd.out_RESULT(sig_res);

    disp.in_result(sig_res);


    
    // On lance la simulation pour 500 ns (soit 10 cycles de 50 ns)
    sc_start(500, SC_NS); 
    
    cout << "done" << endl;
    return 0;
}