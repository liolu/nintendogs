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
s32 func_02067df0(M2C_UNK, M2C_UNK);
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
void func_020be1d8(s32);
void func_020cf9c8(s32, s32, s32, s32);
void func_020cf9bc(s32);
void func_020be118(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02067288();
void func_01ff810c();
s32 func_020d8fa0(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_0202756c(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_02152cd8)->unk_4c;
    a[1] = ((Obj *) &data_02152cd8)->unk_58;
    a[2] = ((Obj *) &data_02152cd8)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_02067df0((M2C_UNK) a, (M2C_UNK) b) > 0;
}
