#ifndef DISPLAY_H
#define DISPLAY_H

#include <systemc.h>

SC_MODULE(Display) {
    sc_in<sc_uint<24>> in_result; 

    void print_result();

    SC_CTOR(Display) {
        SC_METHOD(print_result);
        sensitive << in_result; 
    }
};

#endif