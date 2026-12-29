/* compiler: 1.2/base */
/* func_ov003_02173394 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, u32 a, u32 b, u32 c);
extern BOOL func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(u32 a, s32 b);
extern void func_02047c30(u8 *p, u32 a);

void func_ov002_0216ddbc(u8 *p) {
    s32 r;
    s16 h;
    u8 *q;

    r = func_ov002_0216f368(p, 29, 0x188, 0x8000);
    h = *(s16 *) (p + 0xe8);
    if (h >= 16 && h <= 30) {
        return;
    }
    if (r == 0) {
        return;
    }
    if (func_020430dc(p)) {
        q                   = func_0206baec() + 136;
        *(u32 *) (q + 0x6c) = 0;
        func_0206b570(2, *(s8 *) (p + 136));
    }
    if (*(u16 *) (p + 0xf4) >= 79 && *(u16 *) (p + 0xf4) < 99) {
        func_02047c30(p, 0x437);
        return;
    }
    func_02047c30(p, 13);
}
