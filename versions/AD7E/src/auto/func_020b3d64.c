/* compiler: 1.2/base */
/* func_02115cec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0215a4d0;
extern u8 data_0215a4d4;
extern u8 data_021417d4;

extern void func_0205f0c0(u8 *buf, u32 n, u8 *fmt, u32 v);
extern void func_020888a8(u8 *p, u8 *buf);

void func_020b3d64(void) {
    u8 acStack_a8[128];
    u32 uVar6;
    u8 *r1;
    u8 *r9;

    if (data_0215a4d0 != 0) {
        return;
    }
    uVar6 = 0;
    do {
        r9 = &data_0215a4d4 + uVar6 * 8;
        r1 = data_0212bfe4 + uVar6 * 24;
        if (r1[6] == 0) {
            func_0205f0c0(acStack_a8, 128, &data_021417d4, *(u32 *) r1);
            func_020888a8(r9, acStack_a8);
        }
        uVar6 = (u16) (uVar6 + 1);
    } while (uVar6 < 0x267);
    data_0215a4d0 = 1;
}
