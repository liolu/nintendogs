#include "m2c.h"
s32 func_0204261c(M2C_UNK, M2C_UNK);                /* extern */
void func_0204ad08(s32);                            /* extern */
extern u32 data_02151e84;                           /* extern */
s32 func_0204261c(M2C_UNK, M2C_UNK);
void func_0204ad08(s32);
extern u32 data_02151e84;
s32 func_020231f4(M2C_UNK);
void func_0202015c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201ffe8(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_0202ae4c(M2C_UNK);
void func_0204ad08(M2C_UNK);
void func_020421cc(s32 arg0) {
    u32 *p;
    u32 t;
    u32 q;

    if (func_0204261c(arg0, 1) != 0) {
        return;
    }
    p  = (u32 *) data_02151e84;
    t  = *p * 0x10DCD + 1;
    q  = (u16) t * 50;
    *p = t;
    if ((u16) (q >> 16) == 0) {
        func_0204ad08(arg0);
    }
}
