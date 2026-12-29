/* compiler: 1.2/base */
/* func_ov005_0215ca1c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021520d0;

extern s32 func_020136c8(u32 *a, void *b, void *c);
extern void func_02047c30(void *p, s16 n);
extern void func_ov004_02157580(void *p, void *q, u32 n);

void func_ov004_0215749c(u8 *p) {
    u32 loc[4];
    s32 r;
    if (*(u16 *) (p + 0x10a) > 100) {
        loc[0] = *(u32 *) ((u8 *) &data_021520d0 + 0x54);
        loc[1] = *(u32 *) ((u8 *) &data_021520d0 + 0x60);
        loc[2] = *(u32 *) ((u8 *) &data_021520d0 + 0x6c);
        r      = func_020136c8(loc, p + 420, p + 396);
        switch (r) {
            case 1:
                func_02047c30(p, 0x44a);
                break;
            case 2:
                func_02047c30(p, 0x44b);
                break;
        }
    }
    func_ov004_02157580(p, p + 0x360, 0x14d2);
}
