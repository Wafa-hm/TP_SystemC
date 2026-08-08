#include <systemc.h>
#include "generator.h"
#include "pgcd_module.h"
#include "display.h"

int sc_main(int argc, char* argv[]) {
    // Création de l'horloge : période de 10 ns (100 MHz)
    sc_clock clk("clk",10,SC_NS); 
    
    sc_signal<sc_uint<8>> sig_a("sig_a"), sig_b("sig_b");
    sc_signal<sc_uint<24>> sig_res("sig_res");

    Generator genA("GenA"), genB("GenB");
    PGCD_Module pgcd("PGCD");
    Display disp("Display");

    // Connexions
    pgcd.clk(clk); // Connexion de l'horloge
    genA.out_data(sig_a); genB.out_data(sig_b);
    pgcd.in_A(sig_a); pgcd.in_B(sig_b); pgcd.out_RESULT(sig_res);
    disp.in_result(sig_res);

    sc_trace_file *tf = sc_create_vcd_trace_file("tb");
    sc_trace(tf, clk, "horloge");
    sc_trace(tf, sig_a, "A");
    sc_trace(tf, sig_b, "B");
    sc_trace(tf, sig_res, "Resultat");

    sc_start(1000, SC_NS);
    sc_close_vcd_trace_file(tf);
    return 0;
}