#ifndef PGCD_MODULE_H
#define PGCD_MODULE_H

#include <systemc.h>
#include "pgcd.h" 

SC_MODULE(PGCD_Module) {
    //  ports
    sc_in_clk clk;
    sc_fifo_in<sc_uint<8>> in_A;
    sc_fifo_in<sc_uint<8>> in_B;
    sc_out<sc_uint<24>> out_RESULT;
    unsigned int nb_calculs = 0;
    unsigned long total_cycles = 0;
    unsigned int min_cycles = 0xFFFFFFFF;
    unsigned int max_cycles = 0;
    void do_calc();

    SC_CTOR(PGCD_Module) {
        //SC_METHOD(do_calc);
        //sensitive << in_A << in_B; 
        SC_THREAD(do_calc);
    }
};

#endif