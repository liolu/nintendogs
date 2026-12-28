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
void func_02027534(M2C_UNK, M2C_UNK);
s32 func_020695f0(M2C_UNK, M2C_UNK);
void func_02070abc(void);
void func_0211e6e4(s32);
void func_0211e6f8(s32);
void func_0211e6d0(s32);
s32 func_0211ea64(void);
void func_02120cc4(M2C_UNK);
void func_02120fec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02120ca8(void);
s32 func_0211290c(s32);
s32 func_01ffda04(s16);
void func_02113114(void *, s32);
void func_021199f8(s32, s32, void *, s32, s32, s32);
s32 func_021081c8(void);
s8 *func_0210634c(void);
void func_02114320(void *, s32 *, s32, s32);
void func_02119bf0(s32, s32);
s32 func_020619e4(void);
s32 func_02108118(void);
void func_0210812c(s32);
void func_02108104(s32);
s32 func_02108174(void);
s32 func_02108184(void);
void func_02108160(s32);
void func_02118e5c(s32, s32, s32, s32);
void func_02118e50(s32);
void func_021080a0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
s32 func_02122444(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_02027534(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_02150330)->unk_4c;
    a[1] = ((Obj *) &data_02150330)->unk_58;
    a[2] = ((Obj *) &data_02150330)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_020695f0((M2C_UNK) a, (M2C_UNK) b) > 0;
}
