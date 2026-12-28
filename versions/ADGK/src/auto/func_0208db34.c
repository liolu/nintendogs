/* compiler: 1.2/base */
/* func_0209ff44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0215b2d8;
extern u8 data_0215b2dc;
extern u8 data_02140f74;

extern void func_0205a120(u8 *buf, u32 n, u8 *fmt, u32 v);
extern void func_02083970(u8 *p, u8 *buf);

void func_0208db34(void) {
    u8 acStack_a8[128];
    u32 uVar6;
    u8 *r1;
    u8 *r9;

    if (data_0215b2d8 != 0) {
        return;
    }
    uVar6 = 0;
    do {
        r9 = &data_0215b2dc + uVar6 * 8;
        r1 = data_0212d3a4 + uVar6 * 24;
        if (r1[6] == 0) {
            func_0205a120(acStack_a8, 128, &data_02140f74, *(u32 *) r1);
            func_02083970(r9, acStack_a8);
        }
        uVar6 = (u16) (uVar6 + 1);
    } while (uVar6 < 0x267);
    data_0215b2d8 = 1;
}
