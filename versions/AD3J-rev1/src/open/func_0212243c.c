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
void func_0211e6dc(s32);
void func_0211e6f0(s32);
void func_0211e6c8(s32);
s32 func_0211ea5c(void);
void func_02120cbc(M2C_UNK);
void func_02120fe4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02120ca0(void);
s32 func_02112904(s32);
s32 func_01ffda04(s16);
void func_0211310c(void *, s32);
void func_021199f0(s32, s32, void *, s32, s32, s32);
s32 func_021081c0(void);
s8 *func_02106344(void);
void func_02114318(void *, s32 *, s32, s32);
void func_02119be8(s32, s32);
s32 func_020619e4(void);
s32 func_02108110(void);
void func_02108124(s32);
void func_021080fc(s32);
s32 func_0210816c(void);
s32 func_0210817c(void);
void func_02108158(s32);
void func_02118e54(s32, s32, s32, s32);
void func_02118e48(s32);
void func_02108098(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
s32 func_0212243c(M2C_UNK arg0) {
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
