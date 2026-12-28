/* compiler: 1.2/base */
/* func_ov003_02173394 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02170528(u8 *p, u32 a, u32 b, u32 c);
extern BOOL func_02039764(u8 *p);
extern u8 *func_02106344(void);
extern void func_02105dbc(u32 a, s32 b);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_0216ef7c(u8 *p) {
    s32 r;
    s16 h;
    u8 *q;

    r = func_ov002_02170528(p, 29, 0x188, 0x8000);
    h = *(s16 *) (p + 0xe8);
    if (h >= 16 && h <= 30) {
        return;
    }
    if (r == 0) {
        return;
    }
    if (func_02039764(p)) {
        q                   = func_02106344() + 136;
        *(u32 *) (q + 0x6c) = 0;
        func_02105dbc(2, *(s8 *) (p + 136));
    }
    if (*(u16 *) (p + 0xf4) >= 79 && *(u16 *) (p + 0xf4) < 99) {
        func_0203e2b8(p, 0x437);
        return;
    }
    func_0203e2b8(p, 13);
}
