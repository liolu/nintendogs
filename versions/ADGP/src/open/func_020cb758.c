#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
    u8 unk_14[0x4];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} Struct12;

s32 func_01ffdb08(s32);
void func_020c8eb8(M2C_UNK, M2C_UNK);
s32 func_02028130(s32);
M2C_UNK func_020680a4(M2C_UNK, M2C_UNK);
M2C_UNK func_02068088(M2C_UNK, M2C_UNK);
M2C_UNK func_02068a3c(M2C_UNK);

s32 func_02027468(M2C_UNK);
void func_020cb758(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 t;
    s32 v;
    s32 w;
    s32 q;
    s32 s;
    s32 a;
    s32 c;
    s32 b;

    a                      = data_02142c70;
    b                      = data_02142c74;
    c                      = data_02142c78;
    t                      = func_01ffdb08(arg2);
    *(Struct12 *) arg0     = *(Struct12 *) arg1;
    ((Obj *) arg0)->unk_04 = c;
    func_020c8eb8(t, arg0 + 0xC);
    v                      = func_02028130(t);
    ((Obj *) arg0)->unk_10 = (s32) (((s64) b * v + 0x800) >> 12);
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    w                      = func_02028130(t);
    q                      = func_020680a4(arg0 + 0xC, arg0);
    s                      = func_02068a3c(func_02068088((s32) (((s64) a * w + 0x800) >> 12), q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
