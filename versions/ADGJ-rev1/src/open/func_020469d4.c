#include "m2c.h"
s32 func_02046e24(M2C_UNK, M2C_UNK);                /* extern */
void func_0204f56c(s32);                            /* extern */
extern u32 data_0214b484;                           /* extern */
s32 func_02046e24(M2C_UNK, M2C_UNK);
void func_0204f56c(s32);
extern u32 data_0214b484;
s32 func_020280ec(M2C_UNK);
void func_02025034(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024ec0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_0202f960(M2C_UNK);
void func_0204f56c(M2C_UNK);
void func_020469d4(s32 arg0) {
    u32 *p;
    u32 t;
    u32 q;

    if (func_02046e24(arg0, 1) != 0) {
        return;
    }
    p  = (u32 *) data_0214b484;
    t  = *p * 0x10DCD + 1;
    q  = (u16) t * 50;
    *p = t;
    if ((u16) (q >> 16) == 0) {
        func_0204f56c(arg0);
    }
}
