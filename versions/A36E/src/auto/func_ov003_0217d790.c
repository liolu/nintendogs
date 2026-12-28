/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021817e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb9];
    u8 unk_b9;
    u8 unk_ba[0x62];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02028120(u8 *p);
extern s32 func_020a81d0(s32 a, u8 *b, s32 c);
extern s32 func_0202d9dc(u8 *p);
extern void func_ov003_02187b78(u8 *p, s32 a);
extern void func_0202f5b4(u8 *p);
extern s32 func_0203527c(u8 *p);
extern void func_0203e4e8(u8 *p, u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0217d790(u8 *p) {
    s32 v1, v2, f, r;

    v1 = func_02028120(p);
    v2 = func_02028120(p);
    f  = ((s32) (((s64) v2 * (v1) + 0x800) >> 12));
    if (func_020a81d0(data_0214b900, p + 888, ((s32) (((s64) f * (4100) + 0x800) >> 12))) != 0) {
        goto flag1;
    }
    v1 = func_02028120(p);
    v2 = func_02028120(p);
    f  = ((s32) (((s64) v2 * (v1) + 0x800) >> 12));
    if (func_020a81d0(data_0214b900, p + 900, ((s32) (((s64) f * (5330) + 0x800) >> 12))) != 0) {
        goto flag1;
    }
    v1 = func_02028120(p);
    v2 = func_02028120(p);
    f  = ((s32) (((s64) v2 * (v1) + 0x800) >> 12));
    if (func_020a81d0(data_0214b900, p + 840, ((s32) (((s64) f * (5330) + 0x800) >> 12))) == 0) {
        goto flag0;
    }
flag1:
    ((Obj *) p)->unk_11c = 0;
    ((Obj *) p)->unk_11e = 1;
    goto after;
flag0:
    ((Obj *) p)->unk_11c = 1;
    ((Obj *) p)->unk_11e = 0;
after:
    if (((Obj *) p)->unk_11c == 0) {
        ((Obj *) p)->unk_b9 = 1;
    } else {
        ((Obj *) p)->unk_b9 = 0;
    }
    r = func_0202d9dc(p);
    func_ov003_02187b78(p, r);
    func_0202f5b4(p);
    if (func_0203527c(p) == 0) {
        return;
    }
    func_0203e4e8(p, 236);
}
