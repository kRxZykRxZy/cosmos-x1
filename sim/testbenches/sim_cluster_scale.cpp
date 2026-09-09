#include "verilated.h"
#include "Vtb_cluster_scale.h"

int main(int argc, char** argv) {
    VerilatedContext context;
    context.commandArgs(argc, argv);
    Vtb_cluster_scale top&{&context};
    while (!context.gotFinish()) {
        top.eval();
        context.timeInc(1);
    }
    top.final();
    return 0;
}
