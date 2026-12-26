/* compiler: 1.2/base */
/* func_0208d288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02158ad0;
extern u8 data_02141058;
extern u8 data_02158ad4;
extern u8 data_0212c9e0;
extern void func_0205ece8(u8 *buf, u32 n, u8 *fmt, u32 v);
extern void func_020880f0(u8 *p, u8 *buf);

void func_020c82a0(void) {
    u8 acStack_a8[128];
    u32 uVar6;
    u8 *r1;
    u8 *r9;

    if (data_02158ad0 != 0) {
        return;
    }
    uVar6 = 0;
    do {
        r9 = &data_02158ad4 + uVar6 * 8;
        r1 = &data_0212c9e0 + uVar6 * 24;
        if (r1[6] == 0) {
            func_0205ece8(acStack_a8, 128, &data_02141058, *(u32 *) r1);
            func_020880f0(r9, acStack_a8);
        }
        uVar6 = (u16) (uVar6 + 1);
    } while (uVar6 < 0x267);
    data_02158ad0 = 1;
}
