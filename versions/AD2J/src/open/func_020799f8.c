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
    s32 f1;
    s32 f2;
} Struct12;

s32 func_01ffda04(s16);
void func_0207813c(s32, s32);
s32 func_02031a70(s32);
s32 func_02098ccc(s32, s32);
s32 func_02098cb0(s32, s32);
s32 func_02099664(s32);

void func_020799f8(M2C_UNK arg0, M2C_UNK arg1, s16 arg2) {
    s32 t;
    s32 m;
    s32 w;
    s32 q;
    s32 s;

    t                  = func_01ffda04(arg2);
    *(Struct12 *) arg0 = *(Struct12 *) arg1;
    func_0207813c(t, arg0 + 0xC);
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    w                      = func_02031a70(t);
    m                      = data_0213a898;
    w                      = (s32) (((s64) m * w + 0x800) >> 12);
    q                      = func_02098ccc(arg0 + 0xC, arg0);
    s                      = func_02099664(func_02098cb0(w, q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
