/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02035610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xcc];
    u8 unk_cc;
} Unk1;

typedef struct {
    u8 pad_0[0xe8];
    u16 unk_e8;
    u8 pad_ea[0x5c];
    s16 unk_146;
    u8 pad_148[0x364];
    u32 unk_4ac;
} Obj;

extern u32 data_02153708;
extern u32 data_0214b484;
extern void func_0202f70c(u8 *p);
extern void func_02055124(u8 *p, u32 a);
extern void func_0204e4b4(u8 *p);

u32 func_020352ec(u8 *param_1, s32 param_2) {
    s32 v;
    s32 t;

    if (param_2 == 0) {
        goto zero;
    }
    v = ((Obj *) param_1)->unk_146;
    if (v >= 45) {
        return 0;
    }
    if (v < 13) {
        goto mid;
    }
    func_0202f70c(param_1);
    return 1;
mid:
    if (v >= 10) {
        return 0;
    }
    if (v < 3) {
        goto low;
    }
    ((Obj *) param_1)->unk_4ac = 0;
    ((Obj *) param_1)->unk_e8  = 0x3ef;
    return 1;
low:
    if (v < 0) {
        goto fail;
    }
    t = *(volatile s16 *) (param_1 + 0x146);
    if (t < 0 || t >= 3) {
        t = 0;
    } else {
        t = *(s32 *) (*(u8 **) &data_0214b484 + t * 4 + 0x50);
    }
    if (t == 0 || (((Unk1 *) t)->unk_cc & 2) != 0) {
        t = 0;
    }
    if (t != 0) {
        if (*(u16 *) (*(u8 **) &data_02153708) == 12) {
            func_02055124(param_1, t);
            return 1;
        }
        func_0204e4b4(param_1);
        return 1;
    }
    goto fail;
zero:
    v = ((Obj *) param_1)->unk_146;
    if (v < 3) {
        goto fail;
    }
    if (v >= 10) {
        goto fail;
    }
    ((Obj *) param_1)->unk_4ac = 0;
    ((Obj *) param_1)->unk_e8  = 0x3ef;
    return 1;
fail:
    return 0;
}
