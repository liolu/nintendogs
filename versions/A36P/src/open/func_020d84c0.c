#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
M2C_UNK func_020c8db4(M2C_UNK);
void func_020be118(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020be1d8(s32);
void func_020cf9bc(M2C_UNK);
void func_020cf9c8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206f2bc(void);
void func_020d5108(s32);
void func_020d511c(s32);
void func_020d50f4(s32);
s32 func_020d5488(void);
void func_020d7820(M2C_UNK);
void func_020d7b48(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7804(void);
s32 func_020c8db4(s32);
s32 func_01ffdb08(s16);
void func_020c95bc(void *, s32);
void func_020d0564(s32, s32, void *, s32, s32, s32);
s32 func_020be240(void);
s8 *func_020bc3c4(void);
void func_020ca7c8(void *, s32 *, s32, s32);
void func_020d075c(s32, s32);
s32 func_02062164(void);
s32 func_020be190(void);
void func_020be1a4(s32);
void func_020be17c(s32);
s32 func_020be1ec(void);
s32 func_020be1fc(void);
void func_020cf9c8(s32, s32, s32, s32);
void func_020cf9bc(s32);
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_02067df0(M2C_UNK, M2C_UNK);
void func_02067288();
void func_01ff810c();
void func_020d84c0(Obj *arg0) {
    s32 temp_r4;
    s32 v[3];

    temp_r4 = func_020c8db4(-1);
    if (temp_r4 == -1) {
        func_020cf9c8((s32) arg0, 2, -1, 0);
        return;
    }
    if (arg0->unk_34 == 4) {
        return;
    }
    v[0] = 0x1000;
    v[1] = 0x5000;
    v[2] = 0x1000;
    func_020be118((s32) v, 0x5000, 0x1000);
    func_020be1d8(0);
    func_020cf9bc((s32) arg0);
    func_020cf9c8((s32) arg0, 4, temp_r4, 0);
}
