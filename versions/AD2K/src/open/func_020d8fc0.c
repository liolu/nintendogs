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
void func_0202263c(M2C_UNK, M2C_UNK);
s32 func_02063614(M2C_UNK, M2C_UNK);
void func_02062aac();
void func_01ffdbc8();
void func_020d8fc0(void) {
    s32 i;

    func_0206aae0();
    for (i = 0; i < 0x10; i++) {
        data_0215db4c[i] = 0;
    }
    ((Obj *) data_0215db40)->unk_10c = 0;
    ((Obj *) data_0215db40)->unk_110 = 0;
    ((Obj *) data_0215db40)->unk_124 = 0;
    ((Obj *) data_0215db40)->unk_128 = 0;
    func_020d61c0((s32) func_020d88d8);
    func_020d61d4((s32) func_020d8c00);
    func_020d61ac((s32) func_020d88bc);
    M2C_FIELD((s8 *) data_0215db40 + 0x100, u16 *, 0x2C) = 0;
    func_020d6540();
}
