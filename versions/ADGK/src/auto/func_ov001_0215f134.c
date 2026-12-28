/* compiler: 1.2/base */
/* func_ov001_021610b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02088f4c(u16 *p);
extern u16 *func_02088770(u8 *p, u16 *cfg);
extern void func_02088698(u16 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02088670(u16 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02088710(u16 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020886e8(u16 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_02088610(u16 *p, s32 a);
extern void func_02088608(u16 *p, s32 a);
extern void func_0208a6fc(u8 *p);

u16 *func_ov001_0215f134(u8 *param_1) {
    u16 buf[20];
    u16 *puVar2;
    u16 zero;

    func_02088f4c(buf);
    zero    = 0;
    buf[5]  = zero;
    buf[6]  = zero;
    buf[1]  = 28;
    buf[3]  = 1;
    buf[4]  = 5;
    buf[2]  = 22;
    buf[7]  = 3;
    buf[14] = 4;
    buf[15] = 8;
    buf[8]  = 96;
    puVar2  = func_02088770(param_1, buf);
    func_02088698(puVar2 + 0x16, 2, zero, 1, zero, 4);
    func_02088670(puVar2 + 0x16, 1, zero, 1, zero, 8);
    func_02088710(puVar2 + 0x3c, 3, zero, zero, zero, 8, 2, zero);
    func_020886e8(puVar2 + 0x3c, 2, zero, zero, zero, 12, 4);
    func_02088610(puVar2, 0x00200010);
    func_02088608(puVar2, 0x00200010);
    *(vu16 *) 0x04001050 = 0;
    *(vu32 *) 0x04001000 &= 0xffff1fff;
    func_0208a6fc(param_1);
    return puVar2;
}
