#include <systemc.h>
#include "generator.h"
#include "pgcd_module.h"
#include "display.h"

int sc_main(int argc, char* argv[]) {
    // Création de l'horloge : période de 10 ns (100 MHz)
    sc_clock clk("clk",(2),SC_NS); 
    
    sc_fifo<sc_uint<8>> fifo_a(18), fifo_b(18);
    sc_signal<sc_uint<24>> sig_res("sig_res");

    Generator genA("GenA"), genB("GenB");
    PGCD_Module pgcd("PGCD");
    Display disp("Display");

    // Connexions
    pgcd.clk(clk); // Connexion de l'horloge
    genA.out_data(fifo_a); genB.out_data(fifo_b);
    pgcd.in_A(fifo_a); pgcd.in_B(fifo_b); pgcd.out_RESULT(sig_res);
    disp.in_result(sig_res);

    sc_start(5, SC_MS);// 2 ms de simulation
    std::cout << "Génération du graphique en cours..." << std::endl;
    system("python3 tracer_graphe.py");
    return 0;
}