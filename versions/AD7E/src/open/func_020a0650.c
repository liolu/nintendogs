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
void func_0209ddb0(M2C_UNK, M2C_UNK);
s32 func_020281a0(s32);
M2C_UNK func_02068078(M2C_UNK, M2C_UNK);
M2C_UNK func_0206805c(M2C_UNK, M2C_UNK);
M2C_UNK func_02068a10(M2C_UNK);

s32 func_020274d8(M2C_UNK);
void func_020a0650(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 t;
    s32 v;
    s32 w;
    s32 q;
    s32 s;
    s32 a;
    s32 c;
    s32 b;

    a                      = data_0213f678;
    b                      = data_0213f67c;
    c                      = data_0213f680;
    t                      = func_01ffdb08(arg2);
    *(Struct12 *) arg0     = *(Struct12 *) arg1;
    ((Obj *) arg0)->unk_04 = c;
    func_0209ddb0(t, arg0 + 0xC);
    v                      = func_020281a0(t);
    ((Obj *) arg0)->unk_10 = (s32) (((s64) b * v + 0x800) >> 12);
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    w                      = func_020281a0(t);
    q                      = func_02068078(arg0 + 0xC, arg0);
    s                      = func_02068a10(func_0206805c((s32) (((s64) a * w + 0x800) >> 12), q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
