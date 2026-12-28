#include "m2c.h"
s32 func_0204754c(M2C_UNK, M2C_UNK);                /* extern */
void func_0204fc38(s32);                            /* extern */
extern u32 data_0214f464;                           /* extern */
s32 func_0204754c(M2C_UNK, M2C_UNK);
void func_0204fc38(s32);
extern u32 data_0214f464;
s32 func_02028124(M2C_UNK);
void func_0202508c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024f18(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_0202fd7c(M2C_UNK);
void func_0204fc38(M2C_UNK);
void func_02047000(s32 arg0) {
    u32 *p;
    u32 t;
    u32 q;

    if (func_0204754c(arg0, 1) != 0) {
        return;
    }
    p  = (u32 *) data_0214f464;
    t  = *p * 0x10DCD + 1;
    q  = (u16) t * 50;
    *p = t;
    if ((u16) (q >> 16) == 0) {
        func_0204fc38(arg0);
    }
}
