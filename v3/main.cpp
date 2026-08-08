#include <systemc.h>
#include "generator.h"
#include "pgcd_module.h"
#include "display.h"

int sc_main(int argc, char* argv[]) {
    sc_signal<sc_uint<8>> sig_a("sig_a");
    sc_signal<sc_uint<8>> sig_b("sig_b");
    sc_signal<sc_uint<24>> sig_res("sig_res");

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


    sc_trace_file *tf = sc_create_vcd_trace_file("tb"); 
    sc_trace(tf, sig_a, "Entree_A");
    sc_trace(tf, sig_b, "Entree_B");
    sc_trace(tf, sig_res, "Sortie_PGCD_Concat");


    sc_start(500, SC_NS); 

  
    sc_close_vcd_trace_file(tf); 
    
    return 0;
}