#include "verilated.h"
#include "Vtb_cosmos_peak_perf.h"

int main(int argc, char** argv) {
    VerilatedContext context;
    context.commandArgs(argc, argv);
    Vtb_cosmos_peak_perf top&{&context};
    while (!context.gotFinish()) {
        top.eval();
        context.timeInc(1);
    }
    top.final();
    return 0;
}
