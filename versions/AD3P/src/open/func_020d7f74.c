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
void func_0206faac(void);
void func_020d5174(s32);
void func_020d5188(s32);
void func_020d5160(s32);
s32 func_020d54f4(void);
void func_020d788c(M2C_UNK);
void func_020d7bb4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7870(void);
s32 func_020c8e20(s32);
s32 func_01ffdb08(s16);
void func_020c9628(void *, s32);
void func_020d05d0(s32, s32, void *, s32, s32, s32);
s32 func_020be2ac(void);
s8 *func_020bc430(void);
void func_020ca834(void *, s32 *, s32, s32);
void func_020d07c8(s32, s32);
s32 func_02062164(void);
s32 func_020be1fc(void);
void func_020be210(s32);
void func_020be1e8(s32);
s32 func_020be258(void);
s32 func_020be268(void);
void func_020be244(s32);
void func_020cfa34(s32, s32, s32, s32);
void func_020cfa28(s32);
void func_020be184(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_020685e0(M2C_UNK, M2C_UNK);
void func_02067a78();
void func_01ff810c();
void func_020d7f74(void) {
    s32 i;

    func_0206faac();
    for (i = 0; i < 0x10; i++) {
        data_0215abac[i] = 0;
    }
    ((Obj *) data_0215aba0)->unk_10c = 0;
    ((Obj *) data_0215aba0)->unk_110 = 0;
    ((Obj *) data_0215aba0)->unk_124 = 0;
    ((Obj *) data_0215aba0)->unk_128 = 0;
    func_020d5174((s32) func_020d788c);
    func_020d5188((s32) func_020d7bb4);
    func_020d5160((s32) func_020d7870);
    M2C_FIELD((s8 *) data_0215aba0 + 0x100, u16 *, 0x2C) = 0;
    func_020d54f4();
}
