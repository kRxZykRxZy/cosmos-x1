#include "verilated.h"
#include "Vtb_core_perf.h"

double main_time = 0.0;

double sc_time_stamp() {
    return main_time;
}

int main(int argc, char** argv) {
    VerilatedContext context;
    context.commandArgs(argc, argv);
    Vtb_core_perf top{&context};

    while (!context.gotFinish()) {
        top.eval();
        main_time += 1.0;
        context.timeInc(1);
    }

    top.final();
    return 0;
}
