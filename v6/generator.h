#ifndef GENERATOR_H
#define GENERATOR_H

#include <systemc.h>
#include <cstdlib> 

SC_MODULE(Generator) {
    
    sc_fifo_out<sc_uint<8>> out_data;

    void generate_data();

    SC_CTOR(Generator) {
        SC_THREAD(generate_data); 
    }
};

#endif