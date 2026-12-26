/* compiler: 1.2/base */
/* func_0204323c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
} Obj;

extern u32 data_0215a04c;
extern u32 data_0214da84;
extern s64 func_020d5068(void);
extern void func_02040ea8(s32 a);

static inline s32 IsA(u8 *o, s32 st) {
    s32 v;
    if (st >= 4 && st <= 8) {
        return 1;
    }
    if (st == 87) {
        return 1;
    }
    v = ((Obj *) o)->unk_ea;
    if (v >= 15 && v <= 75) {
        return 1;
    }
    if (v >= 0x119 && v <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 Chk(u8 *o, s32 st) {
    s32 v;
    if (IsA(o, st)) {
        return 0;
    }
    v = ((Obj *) o)->unk_ea;
    if (v >= 0x478 && v <= 0x47e) {
        return 0;
    }
    if (v >= 0x4c7 && v <= 0x4ca) {
        return 0;
    }
    if (st == 83) {
        return 0;
    }
    if (st == 84) {
        return 0;
    }
    return 1;
}

void func_02042f1c(void) {
    s32 ok;
    s32 i;
    u8 *O;
    s32 st;
    u8 *o;
    s64 x;

    if (*(u16 *) (*(u8 **) &data_0215a04c) != 0) {
        return;
    }
    x = func_020d5068();
    if (30LL >= x) {
        return;
    }
    O = *(u8 **) &data_0214da84;
    i = 0;
    do {
        if (i < 0 || i >= 3) {
            o = 0;
        } else {
            o = *(u8 **) (O + i * 4 + 0x54);
        }
        if (o != 0) {
            st = ((Obj *) o)->unk_f0;
            if (!Chk(o, st)) {
                ok = 0;
                goto done;
            }
        }
        i = (s8) (i + 1);
    } while (i < 3);
    ok = 1;
done:
    if (!ok) {
        return;
    }
    for (i = 0; i < 3; i = (s8) (i + 1)) {
        if (i < 0 || i >= 3) {
            o = 0;
        } else {
            o = *(u8 **) (*(u8 **) &data_0214da84 + i * 4 + 0x54);
        }
        if (o != 0) {
            func_02040ea8((s32) o);
        }
    }
    *(s16 *) (*(u8 **) &data_0214da84 + 0x26) = 0xb4;
}
