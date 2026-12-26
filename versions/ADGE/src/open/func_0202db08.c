#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    u16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Obj;

extern void *data_0215a064;
u16 func_02068480();
s32 func_0202dbc4();
s32 func_0202dff8();
s32 func_0202e1e0();

#pragma opt_propagation off

#pragma opt_propagation off
s32 func_0202db08(Unk1 *arg0, s32 arg1) {
    u16 ret;
    s32 ok;
    s32 r;

    if (((Obj *) data_0215a064)->unk_94 * ((Obj *) data_0215a064)->unk_94 +
            ((Obj *) data_0215a064)->unk_98 * ((Obj *) data_0215a064)->unk_98 >
        0x19) {
        ret = func_02068480(((Obj *) data_0215a064)->unk_94, ((Obj *) data_0215a064)->unk_98);
        ok  = 1;
    } else {
        ok = 0;
    }
    if (ok) {
        if (func_0202dbc4((s32) arg0) != 0) {
            return func_0202e1e0((s32) arg0, arg1, ret);
        }
        r = func_0202dff8(arg1, ret);
        if (r == 0) {
            return 0;
        }
        arg0->unk_ea = r + 0x1DE + (s16) arg1 * 5;
        return 1;
    }
    return 0;
}
