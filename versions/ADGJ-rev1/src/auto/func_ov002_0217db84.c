/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217fae4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_b9;
    u8 unk_ba[0x86];
    s16 unk_11c;
    s16 unk_11e;
} Obj;

extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(u8 *g, u8 *p, s32 v);
extern s32 func_0202d9b0(u8 *p);
extern void func_ov002_021879a8(u8 *p, s32 a);
extern void func_0202f588(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_0217db84(Obj *p) {
    s32 r;
    s32 a1;
    s32 a2;
    s32 v;
    s32 iv;

    a1 = func_020280f8((u8 *) p);
    a2 = func_020280f8((u8 *) p);
    v  = ((s32) (((s64) a2 * (a1) + 0x800) >> 12));
    r  = func_02092df4(((u8 *) data_0214b480), (u8 *) p + 0x390, ((s32) (((s64) v * (4100) + 0x800) >> 12)));
    if (r != 0) {
        goto fail;
    }
    a1 = func_020280f8((u8 *) p);
    a2 = func_020280f8((u8 *) p);
    v  = ((s32) (((s64) a2 * (a1) + 0x800) >> 12));
    r  = func_02092df4(((u8 *) data_0214b480), (u8 *) p + 0x39c, ((s32) (((s64) v * (5330) + 0x800) >> 12)));
    if (r != 0) {
        goto fail;
    }
    a1 = func_020280f8((u8 *) p);
    a2 = func_020280f8((u8 *) p);
    v  = ((s32) (((s64) a2 * (a1) + 0x800) >> 12));
    r  = func_02092df4(((u8 *) data_0214b480), (u8 *) p + 0x360, ((s32) (((s64) v * (5330) + 0x800) >> 12)));
    if (r == 0) {
        goto ok;
    }
fail:
    p->unk_11c = 0;
    p->unk_11e = 1;
    goto flag;
ok:
    p->unk_11c = 1;
    p->unk_11e = 0;
flag:
    if ((u16) p->unk_11c == 0) {
        p->unk_b9 = 1;
    } else {
        p->unk_b9 = 0;
    }
    iv = func_0202d9b0((u8 *) p);
    func_ov002_021879a8((u8 *) p, iv);
    func_0202f588((u8 *) p);
    if (func_020351a0((u8 *) p) != 0) {
        func_0203e2b8((u8 *) p, 237);
    }
}
