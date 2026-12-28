/* compiler: 1.2/base */
/* func_0209ee3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02157b30;
extern u8 data_02157b34;
extern u8 data_0213ec5c;

extern void func_0205f050(u8 *buf, u32 n, u8 *fmt, u32 v);
extern void func_020886ac(u8 *p, u8 *buf);

void func_0208d040(void) {
    u8 acStack_a8[128];
    u32 uVar6;
    u8 *r1;
    u8 *r9;

    if (data_02157b30 != 0) {
        return;
    }
    uVar6 = 0;
    do {
        r9 = &data_02157b34 + uVar6 * 8;
        r1 = data_0212b0d8 + uVar6 * 24;
        if (r1[6] == 0) {
            func_0205f050(acStack_a8, 128, &data_0213ec5c, *(u32 *) r1);
            func_020886ac(r9, acStack_a8);
        }
        uVar6 = (u16) (uVar6 + 1);
    } while (uVar6 < 0x267);
    data_02157b30 = 1;
}
