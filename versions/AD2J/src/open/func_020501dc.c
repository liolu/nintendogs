#include "m2c.h"
s32 func_0205079c(M2C_UNK, M2C_UNK);                /* extern */
void func_02058ee4(s32);                            /* extern */
extern u32 data_0214a674;                           /* extern */
s32 func_0205079c(M2C_UNK, M2C_UNK);
void func_02058ee4(s32);
extern u32 data_0214a674;
s32 func_02031a64(M2C_UNK);
void func_0202e9ac(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202e838(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203eb18(M2C_UNK);
void func_020392d8(M2C_UNK);
void func_02058ee4(M2C_UNK);
void func_020501dc(s32 arg0) {
    u32 *p;
    u32 t;
    u32 q;

    if (func_0205079c(arg0, 1) != 0) {
        return;
    }
    p  = (u32 *) data_0214a674;
    t  = *p * 0x10DCD + 1;
    q  = (u16) t * 50;
    *p = t;
    if ((u16) (q >> 16) == 0) {
        func_02058ee4(arg0);
    }
}
