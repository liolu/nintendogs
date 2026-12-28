/* compiler: 1.2/base */
/* func_020357c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb5];
    u8 unk_b5;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    u16 unk_ea;
    u8 unk_ec[0x52];
    s16 unk_13e;
    u8 unk_140[0x348];
    u32 unk_488;
} Obj;

extern u32 data_0214f384;
extern u32 data_02159290;
extern void func_0202fb38(u8 *p);
extern void func_020557dc(u8 *p, u32 a);
extern void func_0204eb80(u8 *p);

u32 func_020357c8(u8 *param_1, s32 param_2) {
    s32 v;
    s32 t;

    if (param_2 == 0) {
        goto zero;
    }
    v = ((Obj *) param_1)->unk_13e;
    if (v >= 45) {
        return 0;
    }
    if (v < 13) {
        goto mid;
    }
    func_0202fb38(param_1);
    return 1;
mid:
    if (v >= 10) {
        return 0;
    }
    if (v < 3) {
        goto low;
    }
    ((Obj *) param_1)->unk_488 = 0;
    ((Obj *) param_1)->unk_ea  = 0x3f0;
    return 1;
low:
    if (v < 0) {
        goto fail;
    }
    t = *(volatile s16 *) (param_1 + 0x13e);
    if (t < 0 || t >= 3) {
        t = 0;
    } else {
        t = *(s32 *) (*(u8 **) &data_0214f384 + t * 4 + 0x54);
    }
    if (t == 0 || (((Unk1 *) t)->unk_b5 & 2) != 0) {
        t = 0;
    }
    if (t != 0) {
        if (*(u16 *) (*(u8 **) &data_02159290) == 12) {
            func_020557dc(param_1, t);
            return 1;
        }
        func_0204eb80(param_1);
        return 1;
    }
    goto fail;
zero:
    v = ((Obj *) param_1)->unk_13e;
    if (v < 3) {
        goto fail;
    }
    if (v >= 10) {
        goto fail;
    }
    ((Obj *) param_1)->unk_488 = 0;
    ((Obj *) param_1)->unk_ea  = 0x3f0;
    return 1;
fail:
    return 0;
}
