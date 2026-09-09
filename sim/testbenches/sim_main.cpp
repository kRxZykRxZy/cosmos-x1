#include "verilated.h"
#include "Vtb_memory_subsystem.h"

double main_time = 0.0;

double sc_time_stamp() {
    return main_time;
}

int main(int argc, char** argv) {
    VerilatedContext* context = new VerilatedContext;
    context->commandArgs(argc, argv);

    Vtb_memory_subsystem* top = new Vtb_memory_subsystem{context};

    while (!context->gotFinish()) {
        top->eval();
        main_time += 1.0;
        context->timeInc(1);
    }

    top->final();
    delete top;
    delete context;

    return 0;
}