/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02177624 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern u8 *data_0214da80;

extern s32 func_02028120(u8 *p);
extern s32 func_02114564(u8 *g, u8 *p, s32 v);
extern s32 func_0202dabc(u8 *p);
extern void func_ov003_02189ca8(u8 *p, u32 a);
extern void func_0202f694(u8 *p);
extern s32 func_0203614c(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_021756c4(u8 *p)
{
    s32 v1;
    s32 v2;
    s32 r;

    v1 = func_02028120(p);
    v2 = func_02028120(p);
    r = func_02114564(data_0214da80, p + 888, ((s32)(((s64)(((s32)(((s64)(v2) * (v1) + 0x800) >> 12))) * (0x1004u) + 0x800) >> 12)));
    if (r != 0)
        goto fail;
    v1 = func_02028120(p);
    v2 = func_02028120(p);
    r = func_02114564(data_0214da80, p + 900, ((s32)(((s64)(((s32)(((s64)(v2) * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (r != 0)
        goto fail;
    v1 = func_02028120(p);
    v2 = func_02028120(p);
    r = func_02114564(data_0214da80, p + 840, ((s32)(((s64)(((s32)(((s64)(v2) * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (r == 0)
        goto succ;
fail:
    *(s16 *)((u8 *)p + 256 + 28) = 0;
    *(s16 *)((u8 *)p + 256 + 30) = 1;
    goto flag;
succ:
    *(s16 *)((u8 *)p + 256 + 28) = 1;
    *(s16 *)((u8 *)p + 256 + 30) = 0;
flag:
    if (*(u16 *)((u8 *)p + 256 + 28) == 0) {
        ((u8 *)p)[185] = 1;
    } else {
        ((u8 *)p)[185] = 0;
    }
    r = func_0202dabc(p);
    func_ov003_02189ca8(p, r);
    func_0202f694(p);
    if (*(s8 *)(p + 161) == 0) {
        func_0203e5e8(p, 236);
        return;
    }
    if (func_0203614c(p) != 0)
        return;
    func_0203e5e8(p, 236);
}
