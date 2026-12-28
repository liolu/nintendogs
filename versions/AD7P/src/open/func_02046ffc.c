#include "m2c.h"
s32 func_020475bc(M2C_UNK, M2C_UNK);                /* extern */
void func_0204fca8(s32);                            /* extern */
extern u32 data_0214fc88;                           /* extern */
s32 func_020475bc(M2C_UNK, M2C_UNK);
void func_0204fca8(s32);
extern u32 data_0214fc88;
s32 func_02028194(M2C_UNK);
void func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024f88(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_0202fdec(M2C_UNK);
void func_0204fca8(M2C_UNK);
void func_02046ffc(s32 arg0) {
    u32 *p;
    u32 t;
    u32 q;

    if (func_020475bc(arg0, 1) != 0) {
        return;
    }
    p  = (u32 *) data_0214fc88;
    t  = *p * 0x10DCD + 1;
    q  = (u16) t * 50;
    *p = t;
    if ((u16) (q >> 16) == 0) {
        func_0204fca8(arg0);
    }
}
