/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02181e98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern u8 *data_0214da80;

extern s32 func_02028120(u8 *p);
extern s32 func_02114564(u8 *g, u8 *p, s32 v);
extern s32 func_0202dabc(u8 *p);
extern void func_ov003_02189ca8(u8 *p, s32 a);
extern void func_0202f694(u8 *p);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_0217ff38(u8 *p)
{
    s32 r;
    s32 a1;
    s32 a2;
    s32 v;
    s32 iv;

    a1 = func_02028120(p);
    a2 = func_02028120(p);
    v = ((s32)(((s64)(a2) * (a1) + 0x800) >> 12));
    r = func_02114564(data_0214da80, p + 888, ((s32)(((s64)(v) * (4100) + 0x800) >> 12)));
    if (r != 0) goto fail;
    a1 = func_02028120(p);
    a2 = func_02028120(p);
    v = ((s32)(((s64)(a2) * (a1) + 0x800) >> 12));
    r = func_02114564(data_0214da80, p + 900, ((s32)(((s64)(v) * (5330) + 0x800) >> 12)));
    if (r != 0) goto fail;
    a1 = func_02028120(p);
    a2 = func_02028120(p);
    v = ((s32)(((s64)(a2) * (a1) + 0x800) >> 12));
    r = func_02114564(data_0214da80, p + 840, ((s32)(((s64)(v) * (5330) + 0x800) >> 12)));
    if (r == 0) goto ok;
fail:
    *(s16 *)(p + 0x11c) = 0;
    *(s16 *)(p + 0x11e) = 1;
    goto flag;
ok:
    *(s16 *)(p + 0x11c) = 1;
    *(s16 *)(p + 0x11e) = 0;
flag:
    if (*(u16 *)(p + 0x11c) == 0) {
        *(u8 *)(p + 185) = 1;
    } else {
        *(u8 *)(p + 185) = 0;
    }
    iv = func_0202dabc(p);
    func_ov003_02189ca8(p, iv);
    func_0202f694(p);
    if (func_0203535c(p) != 0) {
        func_0203e5e8(p, 237);
    }
}
