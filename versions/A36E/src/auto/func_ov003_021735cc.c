/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02177624 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa1];
    s8 unk_a1;
    u8 unk_a2[0x17];
    u8 unk_b9;
    u8 unk_ba[0x62];
    s16 unk_11c;
    s16 unk_11e;
} Obj;

extern s32 func_02028120(u8 *p);
extern s32 func_020a81d0(u8 *g, u8 *p, s32 v);
extern s32 func_0202d9dc(u8 *p);
extern void func_ov003_02187b78(u8 *p, u32 a);
extern void func_0202f5b4(u8 *p);
extern s32 func_0203606c(u8 *p);
extern void func_0203e4e8(u8 *p, u32 a);

void func_ov003_021735cc(Obj *p) {
    s32 v1;
    s32 v2;
    s32 r;

    v1 = func_02028120((u8 *) p);
    v2 = func_02028120((u8 *) p);
    r  = func_020a81d0(((u8 *) data_0214b900), (u8 *) p + 888,
                       ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x1004u) + 0x800) >> 12)));
    if (r != 0) {
        goto fail;
    }
    v1 = func_02028120((u8 *) p);
    v2 = func_02028120((u8 *) p);
    r  = func_020a81d0(((u8 *) data_0214b900), (u8 *) p + 900,
                       ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (r != 0) {
        goto fail;
    }
    v1 = func_02028120((u8 *) p);
    v2 = func_02028120((u8 *) p);
    r  = func_020a81d0(((u8 *) data_0214b900), (u8 *) p + 840,
                       ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (r == 0) {
        goto succ;
    }
fail:
    p->unk_11c = 0;
    p->unk_11e = 1;
    goto flag;
succ:
    p->unk_11c = 1;
    p->unk_11e = 0;
flag:
    if ((u16) p->unk_11c == 0) {
        p->unk_b9 = 1;
    } else {
        p->unk_b9 = 0;
    }
    r = func_0202d9dc((u8 *) p);
    func_ov003_02187b78((u8 *) p, r);
    func_0202f5b4((u8 *) p);
    if (p->unk_a1 == 0) {
        func_0203e4e8((u8 *) p, 236);
        return;
    }
    if (func_0203606c((u8 *) p) != 0) {
        return;
    }
    func_0203e4e8((u8 *) p, 236);
}
