#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
} Obj;
s32 func_02046e24(M2C_UNK, M2C_UNK);
void func_0204f56c(s32);
s32 func_020280ec(s32);
void func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d214(M2C_UNK);
void func_020357c0(M2C_UNK, M2C_UNK);
M2C_UNK func_020351a0(M2C_UNK);
void func_0202f8a4(M2C_UNK);
s32 func_02078ba4(s32);
s32 func_020756d4(s32);
s32 func_020755d8(s32);
void func_020756c0(s32, s32, s32);
void func_020755d0(s32, s32);
void func_020755e4(s32, s32);
void func_02075564(s32, s32);
s32 func_02078be4(s32);
void func_020751c8(s32, s32);
void func_020c2510(s32 arg0, s16 arg1) {
    Obj *ptr = (Obj *) ((s8 *) arg0 + 0xC0 + arg1 * 12);

    if (ptr->unk_02 == 2) {
        ptr->unk_00 ^= 1;
        ptr->unk_02 = 0;
    }
}
