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
void func_02027534(M2C_UNK, M2C_UNK);
s32 func_020695f0(M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
void func_021213a4(void) {
    s32 i;

    func_02070abc();
    for (i = 0; i < 0x10; i++) {
        data_02157b6c[i] = 0;
    }
    ((Obj *) data_02157b60)->unk_10c = 0;
    ((Obj *) data_02157b60)->unk_110 = 0;
    ((Obj *) data_02157b60)->unk_124 = 0;
    ((Obj *) data_02157b60)->unk_128 = 0;
    func_0211e6dc((s32) func_02120cbc);
    func_0211e6f0((s32) func_02120fe4);
    func_0211e6c8((s32) func_02120ca0);
    M2C_FIELD((s8 *) data_02157b60 + 0x100, u16 *, 0x2C) = 0;
    func_0211ea5c();
}
