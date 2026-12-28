/* compiler: 1.2/base */
/* func_ov003_0218a4a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa3];
    u8 unk_a3;
    u8 unk_a4[0x4e];
    s16 unk_f2;
    u8 unk_f4[0x2e];
    u16 unk_122;
} Obj;

extern void func_0202a7bc(u8 *p);
extern void func_0202a6cc(u8 *p);
extern s32 func_020231f4(u8 *p);
extern s32 func_0201fe10(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_0201dee4(u8 *p, s32 a);
extern s32 func_0202794c(u8 *p, s32 a);
extern s32 func_0203074c(u8 *p);
extern void func_020399d8(u8 *p, u32 a);

void func_ov003_02188548(Obj *p, s32 p2) {
    s16 s;
    s32 r;
    u32 v;

    s = (p2 == 1) ? -1 : 1;
    if (p2 == 0) {
        func_0202a7bc((u8 *) p);
    } else {
        func_0202a6cc((u8 *) p);
    }
    r = func_0201fe10((u8 *) p, 8, 35, s * ((s32) (((s64) func_020231f4((u8 *) p) * 151 + 0x800) >> 12)));
    if (r == 0) {
        r = func_0201fe10((u8 *) p, 35, 59, s * ((s32) (((s64) func_020231f4((u8 *) p) * 54 + 0x800) >> 12)));
        if (r == 0) {
            func_0201fe10((u8 *) p, 59, 86, s * ((s32) (((s64) func_020231f4((u8 *) p) * 151 + 0x800) >> 12)));
        }
    }
    if (p->unk_a3 != 0 && func_0201dee4((u8 *) p, p->unk_f2)) {
        p->unk_122 = p->unk_122 + 1;
    }
    r = func_0202794c((u8 *) p, (s16) (p2 + 7));
    if (r != 0) {
        return;
    }
    if (func_0203074c((u8 *) p) == 0) {
        return;
    }
    v                      = *(u32 *) data_02151e84 * 0x10dcd + 1;
    *(u32 *) data_02151e84 = v;
    if ((u16) ((((u16) v) * 3u) >> 16) == 0) {
        func_020399d8((u8 *) p, (s16) (p2 + 0xf3));
        return;
    }
    func_020399d8((u8 *) p, (s16) (p2 + 0x1ce));
}
