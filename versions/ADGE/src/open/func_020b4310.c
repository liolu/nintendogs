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

s32 func_01ffdb08(s16);
void func_020b2a54(s32, s32);
s32 func_02028120(s32);
s32 func_02067cbc(s32, s32);
s32 func_02067ca0(s32, s32);
s32 func_02068654(s32);

void func_020b4310(M2C_UNK arg0, M2C_UNK arg1, s16 arg2) {
    s32 t;
    s32 m;
    s32 w;
    s32 q;
    s32 s;

    t                  = func_01ffdb08(arg2);
    *(Struct12 *) arg0 = *(Struct12 *) arg1;
    func_020b2a54(t, arg0 + 0xC);
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    w                            = func_02028120(t);
    m                            = data_0213ed10;
    w                            = (s32) (((s64) m * w + 0x800) >> 12);
    q                            = func_02067cbc(arg0 + 0xC, arg0);
    s                            = func_02068654(func_02067ca0(w, q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
