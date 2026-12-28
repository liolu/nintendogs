/* compiler: 1.2/base */
/* func_ov003_021732e8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, u32 a, u32 b, u32 c);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(u32 a, s32 b);
extern void func_02047c30(u8 *p, u32 b);

void func_ov002_0216dd10(u8 *p) {
    s32 r;
    s16 v;
    u8 *q;
    u16 w;

    r = func_ov002_0216f368(p, 30, 0x189, 0x8000);
    v = *(s16 *) (p + 0xe8);
    if (v < 16) {
        goto skip;
    }
    if (v <= 30) {
        return;
    }
skip:
    if (r == 0) {
        return;
    }
    if (func_020430dc(p) != 0) {
        q                   = func_0206baec() + 136;
        *(u32 *) (q + 0x6c) = 0;
        func_0206b570(2, *(s8 *) (p + 0x88));
    }
    w = *(u16 *) (p + 0xf4);
    if (w < 79) {
        goto def;
    }
    if (w >= 99) {
        goto def;
    }
    func_02047c30(p, 0x437);
    return;
def:
    func_02047c30(p, 14);
}
