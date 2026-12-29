/* compiler: 1.2/base */
/* func_0208d288 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02152170;
extern u8 data_0213b918;
extern u8 data_02152174;
extern u8 data_02127d10;
extern void func_0205ebd4(u8 *buf, u32 n, u8 *fmt, u32 v);
extern void func_020879c0(u8 *p, u8 *buf);

void func_0208aaa8(void) {
    u8 acStack_a8[128];
    u32 uVar6;
    u8 *r1;
    u8 *r9;

    if (data_02152170 != 0) {
        return;
    }
    uVar6 = 0;
    do {
        r9 = &data_02152174 + uVar6 * 8;
        r1 = &data_02127d10 + uVar6 * 24;
        if (r1[6] == 0) {
            func_0205ebd4(acStack_a8, 128, &data_0213b918, *(u32 *) r1);
            func_020879c0(r9, acStack_a8);
        }
        uVar6 = (u16) (uVar6 + 1);
    } while (uVar6 < 0x266);
    data_02152170 = 1;
}
