#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
} Obj;
s32 func_0204754c(M2C_UNK, M2C_UNK);
void func_0204fc38(s32);
s32 func_02028124(s32);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1f0(M2C_UNK);
void func_02035c98(M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_0202fcc0(M2C_UNK);
s32 func_020781d4(s32);
s32 func_02074178(s32);
s32 func_0207407c(s32);
void func_02074164(s32, s32, s32);
void func_02074074(s32, s32);
void func_02074088(s32, s32);
void func_02074008(s32, s32);
s32 func_02078214(s32);
void func_02073c6c(s32, s32);
void func_0208ca9c(s32 arg0, s16 arg1) {
    Obj *ptr = (Obj *) ((s8 *) arg0 + 0xC0 + arg1 * 12);

    if (ptr->unk_02 == 2) {
        ptr->unk_00 ^= 1;
        ptr->unk_02 = 0;
    }
}
