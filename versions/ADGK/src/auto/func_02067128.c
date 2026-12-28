/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02153768;

void func_020647d8(M2C_UNK);
void func_0206788c(M2C_UNK);

extern s32 data_02140754;

void func_02067128(void) {
    if (data_02140754 != -1) {
        func_0206788c(data_02140754);
    }
    func_020647d8(data_02153768);
    data_02153768 = 0;
    data_02153778 = 0;
}
