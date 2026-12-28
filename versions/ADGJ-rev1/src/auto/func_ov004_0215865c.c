/* compiler: 1.2/base */
/* func_ov005_0215ca1c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02150330;

extern s32 func_02009d50(u32 *a, void *b, void *c);
extern void func_0203e2b8(void *p, s16 n);
extern void func_ov004_02158740(void *p, void *q, u32 n);

void func_ov004_0215865c(u8 *p) {
    u32 loc[4];
    s32 r;
    if (*(u16 *) (p + 0x10a) > 100) {
        loc[0] = *(u32 *) ((u8 *) &data_02150330 + 0x54);
        loc[1] = *(u32 *) ((u8 *) &data_02150330 + 0x60);
        loc[2] = *(u32 *) ((u8 *) &data_02150330 + 0x6c);
        r      = func_02009d50(loc, p + 420, p + 396);
        switch (r) {
            case 1:
                func_0203e2b8(p, 0x44a);
                break;
            case 2:
                func_0203e2b8(p, 0x44b);
                break;
        }
    }
    func_ov004_02158740(p, p + 0x360, 0x14d2);
}
