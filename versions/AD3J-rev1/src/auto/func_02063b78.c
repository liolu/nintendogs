/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020807b4(M2C_UNK);
void func_020642f4(void);
void func_020644c0(void);

void func_02063b78(void) {
    if (data_0214b9d0 != 0) {
        return;
    }
    data_0214b9d0 = 1;
    func_020807b4((s32) &data_0214b9d4);
    func_020642f4();
    func_020644c0();
}
