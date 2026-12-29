/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020c82ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02155690;
extern u8 data_02143920;
extern u8 data_02155694;
extern u8 data_0212b400;
extern void func_0208e568(u8 *buf, u32 n, u8 *fmt, u32 v);
extern void func_020c688c(u8 *p, u8 *buf);

void func_020fce54(void) {
    u8 acStack_a8[128];
    u32 uVar6;
    u8 *r1;
    u8 *r9;

    if (data_02155690 != 0) {
        return;
    }
    uVar6 = 0;
    do {
        r9 = &data_02155694 + uVar6 * 8;
        r1 = &data_0212b400 + uVar6 * 24;
        if (r1[6] == 0) {
            func_0208e568(acStack_a8, 128, &data_02143920, *(u32 *) r1);
            func_020c688c(r9, acStack_a8);
        }
        uVar6 = (u16) (uVar6 + 1);
    } while (uVar6 < 0x266);
    data_02155690 = 1;
}
