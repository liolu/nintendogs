#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
} Obj;
void func_0206fa80(void);
void func_020d5404(s32);
void func_020d5418(s32);
void func_020d53f0(s32);
s32 func_020d5784(void);
void func_020d7b1c(M2C_UNK);
void func_020d7e44(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7b00(void);
s32 func_020c90c0(s32);
s32 func_01ffdb08(s16);
void func_020c98c8(void *, s32);
void func_020d0870(s32, s32, void *, s32, s32, s32);
s32 func_020be54c(void);
s8 *func_020bc6d0(void);
void func_020caad4(void *, s32 *, s32, s32);
void func_020d0a68(s32, s32);
s32 func_020621d4(void);
s32 func_020be49c(void);
void func_020be4b0(s32);
void func_020be488(s32);
s32 func_020be4f8(void);
s32 func_020be508(void);
void func_020be4e4(s32);
void func_020cfcd4(s32, s32, s32, s32);
void func_020cfcc8(s32);
void func_020be424(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
void func_020d8204(void) {
    s32 i;

    func_0206fa80();
    for (i = 0; i < 0x10; i++) {
        data_0215ac2c[i] = 0;
    }
    ((Obj *) data_0215ac20)->unk_10c = 0;
    ((Obj *) data_0215ac20)->unk_110 = 0;
    ((Obj *) data_0215ac20)->unk_124 = 0;
    ((Obj *) data_0215ac20)->unk_128 = 0;
    func_020d5404((s32) func_020d7b1c);
    func_020d5418((s32) func_020d7e44);
    func_020d53f0((s32) func_020d7b00);
    M2C_FIELD((s8 *) data_0215ac20 + 0x100, u16 *, 0x2C) = 0;
    func_020d5784();
}
