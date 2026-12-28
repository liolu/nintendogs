#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
M2C_UNK func_020c8e20(M2C_UNK);
void func_020be184(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020be244(s32);
void func_020cfa28(M2C_UNK);
void func_020cfa34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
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
void func_020cfa34(s32, s32, s32, s32);
void func_020cfa28(s32);
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_020685e0(M2C_UNK, M2C_UNK);
void func_02067a78();
void func_01ff810c();
void func_020d852c(Obj *arg0) {
    s32 temp_r4;
    s32 v[3];

    temp_r4 = func_020c8e20(-1);
    if (temp_r4 == -1) {
        func_020cfa34((s32) arg0, 2, -1, 0);
        return;
    }
    if (arg0->unk_34 == 4) {
        return;
    }
    v[0] = 0x1000;
    v[1] = 0x5000;
    v[2] = 0x1000;
    func_020be184((s32) v, 0x5000, 0x1000);
    func_020be244(0);
    func_020cfa28((s32) arg0);
    func_020cfa34((s32) arg0, 4, temp_r4, 0);
}
