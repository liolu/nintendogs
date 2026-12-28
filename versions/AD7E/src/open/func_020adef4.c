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
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_0206fa80(void);
void func_020aa05c(s32);
void func_020aa070(s32);
void func_020aa048(s32);
s32 func_020aa3dc(void);
void func_020ac774(M2C_UNK);
void func_020aca9c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ac758(void);
s32 func_0209dd18(s32);
s32 func_01ffdb08(s16);
void func_0209e520(void *, s32);
void func_020a54c8(s32, s32, void *, s32, s32, s32);
s32 func_020931a4(void);
s8 *func_02091328(void);
void func_0209f72c(void *, s32 *, s32, s32);
void func_020a56c0(s32, s32);
s32 func_020621d4(void);
s32 func_020930f4(void);
void func_02093108(s32);
void func_020930e0(s32);
s32 func_02093150(void);
s32 func_02093160(void);
void func_0209313c(s32);
void func_020a492c(s32, s32, s32, s32);
void func_020a4920(s32);
void func_0209307c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
s32 func_020adef4(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_020275dc(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_02153368)->unk_4c;
    a[1] = ((Obj *) &data_02153368)->unk_58;
    a[2] = ((Obj *) &data_02153368)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_020685b4((M2C_UNK) a, (M2C_UNK) b) > 0;
}
