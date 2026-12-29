#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xea];
    u16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Obj;

u16 func_0206883c();
s32 func_0202df54();
s32 func_0202e388();
s32 func_0202e570();

#pragma opt_propagation off

#pragma opt_propagation off
s32 func_0202de98(Unk1 *arg0, s32 arg1) {
    u16 ret;
    s32 ok;
    s32 r;

    if (((Obj *) data_0215b894)->unk_94 * ((Obj *) data_0215b894)->unk_94 +
            ((Obj *) data_0215b894)->unk_98 * ((Obj *) data_0215b894)->unk_98 >
        0x19) {
        ret = func_0206883c(((Obj *) data_0215b894)->unk_94, ((Obj *) data_0215b894)->unk_98);
        ok  = 1;
    } else {
        ok = 0;
    }
    if (ok) {
        if (func_0202df54((s32) arg0) != 0) {
            return func_0202e570((s32) arg0, arg1, ret);
        }
        r = func_0202e388(arg1, ret);
        if (r == 0) {
            return 0;
        }
        arg0->unk_ea = r + 0x1DE + (s16) arg1 * 5;
        return 1;
    }
    return 0;
}
