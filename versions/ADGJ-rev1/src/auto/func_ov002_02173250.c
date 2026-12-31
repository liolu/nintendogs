/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02177624 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa2];
    u8 unk_a2;
    u8 pad_a3[0x17];
    s8 unk_ba;
    u8 pad_bb[0x6f];
    s16 unk_12a;
    s16 unk_12c;
} Obj;

extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(u8 *g, u8 *p, s32 v);
extern s32 func_0202d9b0(u8 *p);
extern void func_ov002_021879a8(u8 *p, u32 a);
extern void func_0202f588(u8 *p);
extern s32 func_02035f94(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_02173250(Obj *p) {
    s32 v1;
    s32 v2;
    s32 r;

    v1 = func_020280f8((u8 *) p);
    v2 = func_020280f8((u8 *) p);
    r  = func_02092df4(((u8 *) data_0214b480), (u8 *) p + 0x390,
                       ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x1004u) + 0x800) >> 12)));
    if (r != 0) {
        goto fail;
    }
    v1 = func_020280f8((u8 *) p);
    v2 = func_020280f8((u8 *) p);
    r  = func_02092df4(((u8 *) data_0214b480), (u8 *) p + 0x39c,
                       ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (r != 0) {
        goto fail;
    }
    v1 = func_020280f8((u8 *) p);
    v2 = func_020280f8((u8 *) p);
    r  = func_02092df4(((u8 *) data_0214b480), (u8 *) p + 0x360,
                       ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (r == 0) {
        goto succ;
    }
fail:
    p->unk_12a = 0;
    p->unk_12c = 1;
    goto flag;
succ:
    p->unk_12a = 1;
    p->unk_12c = 0;
flag:
    if ((u16) p->unk_12a == 0) {
        p->unk_a2 = 1;
    } else {
        p->unk_a2 = 0;
    }
    r = func_0202d9b0((u8 *) p);
    func_ov002_021879a8((u8 *) p, r);
    func_0202f588((u8 *) p);
    if (p->unk_ba == 0) {
        func_0203e2b8((u8 *) p, 236);
        return;
    }
    if (func_02035f94((u8 *) p) != 0) {
        return;
    }
    func_0203e2b8((u8 *) p, 236);
}
