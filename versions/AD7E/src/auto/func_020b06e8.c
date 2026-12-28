/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020808b8(M2C_UNK);
void func_020b0e40(void);
void func_020b1008(void);

void func_020b06e8(void) {
    if (data_02158960 != 0) {
        return;
    }
    data_02158960 = 1;
    func_020808b8((s32) &data_02158964);
    func_020b0e40();
    func_020b1008();
}
