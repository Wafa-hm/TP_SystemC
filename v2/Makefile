SYSCINC=/home/wafa/Downloads/systemc-3.0.1/include
SYSCLIB=/home/wafa/Downloads/systemc-3.0.1/lib-linux64
CXX         = g++
LD	    = g++
CXXFLAGS    = -Wall  -I. -I$(SYSCINC) -Wno-deprecated
LDFLAGS	    =  -L$(SYSCLIB)
SOURCES     = $(wildcard *.cpp)
OBJS        = $(SOURCES:.cpp=.o)
EXE	    = a.out
VCDVIEWER   = gtkwave

all: $(EXE)

$(EXE) : $(OBJS)
	$(LD) $(LDFLAGS) $(OBJS) -o $@  -lsystemc  2>&1 | c++filt

run: a.out
	./a.out

view: tb.vcd
	$(VCDVIEWER) -f $< -a tb.gtkw

.cpp.o:
	$(CXX) $(CXXFLAGS) -c -o $@ $<

clean :
	-rm -f *.o *~ *_old $(EXE)
	-rm -f a.out
	-rm -f core
	-rm -f *.vcd
