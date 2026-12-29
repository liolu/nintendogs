/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020b055c(M2C_UNK, M2C_UNK);
void func_020b0570(M2C_UNK, M2C_UNK);
M2C_UNK func_020b0584(M2C_UNK);
M2C_UNK func_020b066c(M2C_UNK);

void func_020b0830(void) {
    if (data_0215532c != 0) {
        return;
    }
    data_0215532c = 1;
    func_020b0570(0, func_020b066c(0));
    func_020b055c(0, func_020b0584(0));
    func_020b055c(2, 0);
    func_020b0570(2, 0);
    func_020b0570(3, func_020b066c(3));
    func_020b055c(3, func_020b0584(3));
    func_020b0570(4, func_020b066c(4));
    func_020b055c(4, func_020b0584(4));
    func_020b0570(5, func_020b066c(5));
    func_020b055c(5, func_020b0584(5));
    func_020b0570(6, func_020b066c(6));
    func_020b055c(6, func_020b0584(6));
}
