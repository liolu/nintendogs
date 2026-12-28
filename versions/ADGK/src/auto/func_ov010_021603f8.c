/* compiler: 1.2/base */
/* func_ov010_0215d4f8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02085f8c(void);
extern u8 *func_02085f84(s32 a);
extern void func_020899f8(u8 *a, u16 *b);
extern void func_020899f4(u8 *a, s32 b);
extern void func_02089834(s32 a, void *b);
extern void func_02088f4c(u16 *p);
extern u8 *func_02088770(u8 *a, u16 *b);
extern void func_02088620(u8 *a, s32 b, s32 c);
extern void func_02088740(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020886e8(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_02097198(u8 *a, s32 b, s32 c);
extern u8 *func_ov010_02160604(u8 *a);
extern void func_0208741c(u8 *a);
extern void func_0207b934(void);
extern void func_020670cc(u8 *a, s32 b, s32 c);
extern void func_020668c8(u8 *a, s32 b, s32 c);
extern void func_02066c08(u8 *a, s32 b, s32 c);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov010_021608c0(void);
extern void func_02088a34(u32 a, u32 b);

void func_ov010_021603f8(void) {
    u16 local_40[2];
    u16 buf[20];
    u8 *piVar4;
    u8 *puVar5;
    u8 *puVar6;
    s16 i;
    u32 v;

    {
        s32 iVar3 = func_02085f8c();
        piVar4    = func_02085f84(iVar3);
    }
    local_40[0] = 0xff;
    local_40[1] = 0;
    func_020899f8(piVar4, local_40);
    func_020899f4(piVar4, 4);
    func_02089834(3, (void *) func_020899d4);
    func_02089834(1, (void *) func_0208990c);
    func_02089834(2, (void *) func_02089868);
    func_02089834(0, (void *) func_ov010_021608c0);
    func_02088f4c(buf);
    buf[1] = 4;
    buf[3] = 1;
    buf[5] = 1;
    buf[4] = 3;
    buf[7] = 3;
    buf[8] = 64;
    puVar5 = func_02088770(piVar4, buf);
    func_02088620(puVar5, 0, 0);
    func_02088740(puVar5 + 44, 1, 0, 0, 1, 0, 0, 0);
    func_020886e8(puVar5 + 44, 0, 0, 0, 0, 5, 1);
    i = 0;
    do {
        func_02097198(piVar4, 1, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    i = 0;
    do {
        func_02097198(piVar4, 2, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    puVar6              = func_ov010_02160604(piVar4);
    data_ov010_021608e0 = (u8 *) ((u32) puVar6);
    func_0208741c(puVar5);
    func_0207b934();
    func_020670cc(*(u8 **) &data_ov010_021608e0 + 0x6018, 0, 0x20);
    func_020668c8(*(u8 **) &data_ov010_021608e0 + 0x18, 0, 0x6000);
    func_02066c08(*(u8 **) &data_ov010_021608e0 + 0x6038, 0, 0x600);
    v = *(vu16 *) 0x04000304;
    v &= ~0x8000;
    *(vu16 *) 0x04000304 = v;
    func_02088a34(v, 0x04000304);
}
