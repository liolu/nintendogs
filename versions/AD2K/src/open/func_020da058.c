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
void func_0202263c(M2C_UNK, M2C_UNK);
s32 func_02063614(M2C_UNK, M2C_UNK);
void func_0206aae0(void);
void func_020d61c0(s32);
void func_020d61d4(s32);
void func_020d61ac(s32);
s32 func_020d6540(void);
void func_020d88d8(M2C_UNK);
void func_020d8c00(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d88bc(void);
s32 func_020c9e7c(s32);
s32 func_01ffd77c(s16);
void func_020ca684(void *, s32);
void func_020d162c(s32, s32, void *, s32, s32, s32);
s32 func_020bf308(void);
s8 *func_020bd48c(void);
void func_020cb890(void *, s32 *, s32, s32);
void func_020d1824(s32, s32);
s32 func_0205d234(void);
s32 func_020bf258(void);
void func_020bf26c(s32);
void func_020bf244(s32);
s32 func_020bf2b4(void);
s32 func_020bf2c4(void);
void func_020bf2a0(s32);
void func_020d0a90(s32, s32, s32, s32);
void func_020d0a84(s32);
void func_020bf1e0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02062aac();
void func_01ffdbc8();
s32 func_020da058(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_0202263c(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_02155668)->unk_4c;
    a[1] = ((Obj *) &data_02155668)->unk_58;
    a[2] = ((Obj *) &data_02155668)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_02063614((M2C_UNK) a, (M2C_UNK) b) > 0;
}
