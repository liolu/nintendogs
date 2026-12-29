/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_0208d288 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021538e8;
extern u8 data_021415dc;
extern u8 data_021538ec;
extern u8 data_02129288;
extern void func_0205e950(u8 *buf, u32 n, u8 *fmt, u32 v);
extern void func_0208b868(u8 *p, u8 *buf);

void func_020c2cf8(void) {
    u8 acStack_a8[128];
    u32 uVar6;
    u8 *r1;
    u8 *r9;

    if (data_021538e8 != 0) {
        return;
    }
    uVar6 = 0;
    do {
        r9 = &data_021538ec + uVar6 * 8;
        r1 = &data_02129288 + uVar6 * 24;
        if (r1[6] == 0) {
            func_0205e950(acStack_a8, 128, &data_021415dc, *(u32 *) r1);
            func_0208b868(r9, acStack_a8);
        }
        uVar6 = (u16) (uVar6 + 1);
    } while (uVar6 < 0x266);
    data_021538e8 = 1;
}
