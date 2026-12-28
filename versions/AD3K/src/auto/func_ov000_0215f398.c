/* compiler: 1.2/base */
/* func_ov000_0215c498_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02088f4c(u16 *p);
extern void func_0209a70c(u16 *p);
extern u16 *func_02088770(s32 *a, u16 *b);
extern void func_02088620(u16 *p, s32 a, s32 b);
extern void func_02088740(u16 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_0209a6a8(u16 *p);
extern void func_0208a6fc(s32 *p);

u16 *func_ov000_0215f398(s32 *param_1) {
    u16 buf[22];
    u16 *puVar1;

    func_02088f4c(buf);
    buf[1] = 0x11;
    buf[3] = 1;
    buf[4] = 0;
    buf[5] = 1;
    func_0209a70c(buf);
    buf[11] = 3;
    buf[12] = 16;
    buf[7]  = 4;
    buf[8]  = 96;
    buf[14] = 384;
    buf[15] = 8;
    puVar1  = func_02088770(param_1, buf);
    func_02088620(puVar1, 1, 1);
    func_02088740(puVar1 + 0x16, 2, 0, 0, 1, 5, 1, 0);
    func_0209a6a8(puVar1);
    func_0208a6fc(param_1);
    return puVar1;
}
