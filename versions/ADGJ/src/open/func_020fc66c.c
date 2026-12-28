#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
} Obj;
s32 func_0205079c(M2C_UNK, M2C_UNK);
void func_02058ee4(s32);
s32 func_02031a64(s32);
void func_0202e660(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02026b8c(M2C_UNK);
void func_0203f138(M2C_UNK, M2C_UNK);
M2C_UNK func_0203eb18(M2C_UNK);
void func_0203921c(M2C_UNK);
s32 func_020a8818(s32);
s32 func_020a5348(s32);
s32 func_020a524c(s32);
void func_020a5334(s32, s32, s32);
void func_020a5244(s32, s32);
void func_020a5258(s32, s32);
void func_020a51d8(s32, s32);
s32 func_020a8858(s32);
void func_020a4e3c(s32, s32);
void func_020fc66c(s32 arg0, s16 arg1) {
    Obj *ptr = (Obj *) ((s8 *) arg0 + 0xC0 + arg1 * 12);

    if (ptr->unk_02 == 2) {
        ptr->unk_00 ^= 1;
        ptr->unk_02 = 0;
    }
}
