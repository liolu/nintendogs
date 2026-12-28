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
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_020685e0(M2C_UNK, M2C_UNK);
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
void func_02067a78();
void func_01ff810c();
s32 func_020d900c(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_0202756c(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_02152bf8)->unk_4c;
    a[1] = ((Obj *) &data_02152bf8)->unk_58;
    a[2] = ((Obj *) &data_02152bf8)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_020685e0((M2C_UNK) a, (M2C_UNK) b) > 0;
}
