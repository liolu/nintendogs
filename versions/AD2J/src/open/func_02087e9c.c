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
void func_02030eac(M2C_UNK, M2C_UNK);
s32 func_02099208(M2C_UNK, M2C_UNK);
void func_020a06d4(void);
void func_02084190(s32);
void func_020841a4(s32);
void func_0208417c(s32);
s32 func_02084510(void);
void func_02086770(M2C_UNK);
void func_02086a98(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02086754(void);
s32 func_020780a4(s32);
s32 func_01ffda04(s16);
void func_020788ac(void *, s32);
void func_0207f158(s32, s32, void *, s32, s32, s32);
s32 func_0206d960(void);
s8 *func_0206baec(void);
void func_02079ab8(void *, s32 *, s32, s32);
void func_0207f350(s32, s32);
s32 func_020915fc(void);
s32 func_0206d8b0(void);
void func_0206d8c4(s32);
void func_0206d89c(s32);
s32 func_0206d90c(void);
s32 func_0206d91c(void);
void func_0206d8f8(s32);
void func_0207e5d8(s32, s32, s32, s32);
void func_0207e5cc(s32);
void func_0206d838(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020986a0();
void func_01ff810c();
s32 func_02087e9c(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_02030eac(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_021520d0)->unk_4c;
    a[1] = ((Obj *) &data_021520d0)->unk_58;
    a[2] = ((Obj *) &data_021520d0)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_02099208((M2C_UNK) a, (M2C_UNK) b) > 0;
}
