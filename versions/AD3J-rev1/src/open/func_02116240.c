#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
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

s32 func_01ffda04(s16);
void func_0211299c(M2C_UNK, M2C_UNK);
s32 func_020280f8(s32);
M2C_UNK func_020690b4(M2C_UNK, M2C_UNK);
M2C_UNK func_02069098(M2C_UNK, M2C_UNK);
M2C_UNK func_02069a4c(M2C_UNK);
void func_02116240(M2C_UNK arg0, M2C_UNK arg1, s16 arg2) {
    s32 t;
    s32 m;
    s32 w;
    s32 q;
    s32 s;

    t                  = func_01ffda04(arg2);
    *(Struct12 *) arg0 = *(Struct12 *) arg1;
    func_0211299c(t, arg0 + 0xC);
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    m                      = data_02149074;
    w                      = func_020280f8(t);
    q                      = func_020690b4(arg0 + 0xC, arg0);
    s                      = func_02069a4c(func_02069098((s32) (((s64) w * m + 0x800) >> 12), q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
