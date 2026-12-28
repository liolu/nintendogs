#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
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
void func_02067a4c();
void func_01ff810c();
s32 func_020d929c(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_020275dc(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_02153468)->unk_4c;
    a[1] = ((Obj *) &data_02153468)->unk_58;
    a[2] = ((Obj *) &data_02153468)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_020685b4((M2C_UNK) a, (M2C_UNK) b) > 0;
}
