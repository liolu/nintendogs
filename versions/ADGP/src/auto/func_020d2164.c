/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bcf74(M2C_UNK);
void func_020be244(M2C_UNK);
void func_020cfa34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_021592a8;

void func_020d2164(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020bcf74((s32) M2C_FIELD(data_021592a8, s16 *, 0x7C));
    switch (temp_r0) {                              /* irregular */
        case 11:
            func_020be244(1);
            func_020cfa34(arg0, 0x15, -1, 0);
            return;
        case 12:
            func_020be244(1);
            func_020cfa34(arg0, 3, -1, 0);
            return;
    }
}
