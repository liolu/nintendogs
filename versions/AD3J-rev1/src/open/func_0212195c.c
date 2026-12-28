#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
M2C_UNK func_02112904(M2C_UNK);
void func_02108098(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02108158(s32);
void func_02118e48(M2C_UNK);
void func_02118e54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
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
void func_02118e54(s32, s32, s32, s32);
void func_02118e48(s32);
void func_02027534(M2C_UNK, M2C_UNK);
s32 func_020695f0(M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
void func_0212195c(Obj *arg0) {
    s32 temp_r4;
    s32 v[3];

    temp_r4 = func_02112904(-1);
    if (temp_r4 == -1) {
        func_02118e54((s32) arg0, 2, -1, 0);
        return;
    }
    if (arg0->unk_34 == 4) {
        return;
    }
    v[0] = 0x1000;
    v[1] = 0x5000;
    v[2] = 0x1000;
    func_02108098((s32) v, 0x5000, 0x1000);
    func_02108158(0);
    func_02118e48((s32) arg0);
    func_02118e54((s32) arg0, 4, temp_r4, 0);
}
