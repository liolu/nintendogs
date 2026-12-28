/* compiler: 1.2/base */
/* func_ov021_0215c414_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov021_0215f5a0[];
extern s32 func_02085f8c(void);
extern u8 *func_02085f84(s32 a);
extern void func_020899f8(u8 *p, u16 *q);
extern void func_020899f4(u8 *p, s32 a);
extern void func_02089834(s32 a, void *b);
extern void func_0208cf34(u8 *p, s32 a);
extern void func_02088f4c(u16 *a);
extern u8 *func_02088770(u8 *p, u16 *q);
extern void func_02088610(u8 *p, s32 a);
extern void func_02088740(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern u8 *func_ov021_0215f484(u8 *p);
extern void func_0208741c(u8 *p);
extern void func_02066e70(u8 *p, s32 a, s32 b);
extern void func_02066ffc(u8 *p, s32 a, s32 b);
extern void func_02088a34(u32 a, u32 b);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov021_0215f54c(void);

void func_ov021_0215f314(void) {
    s32 iVar3;
    u8 *p;
    u16 la[2];
    u16 arr[20];
    u8 *puVar5;
    u8 *puVar6;
    u16 *puVar2;
    u32 uVar1;

    iVar3 = func_02085f8c();
    p     = func_02085f84(iVar3);
    la[0] = 0xff;
    la[1] = 0;
    func_020899f8(p, la);
    func_020899f4(p, 4);
    func_02089834(0, (void *) func_020899d4);
    func_02089834(1, (void *) func_0208990c);
    func_02089834(2, (void *) func_02089868);
    func_02089834(3, (void *) func_ov021_0215f54c);
    func_0208cf34(p, 6);
    func_02088f4c(arr);
    arr[1] = 1;
    arr[3] = 1;
    arr[4] = 0;
    arr[5] = 0;
    arr[7] = 15;
    arr[8] = 112;
    puVar5 = func_02088770(p, arr);
    func_02088610(puVar5, 0x200010);
    func_02088740(puVar5 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar6                       = func_ov021_0215f484(p);
    *(u8 **) data_ov021_0215f5a0 = puVar6;
    func_0208741c(puVar5);
    func_02066e70(*(u8 **) (*(u8 **) (*(u8 **) data_ov021_0215f5a0 + 0x10) + 0x14), 0, 0x4000);
    func_02066ffc(*(u8 **) (*(u8 **) (*(u8 **) data_ov021_0215f5a0 + 0x14) + 0xc), 0, 0x100);
    puVar2  = (u16 *) 0x04000304;
    uVar1   = *puVar2;
    *puVar2 = uVar1 & ~0x8000;
    func_02088a34((u32) (uVar1 & ~0x8000), (u32) puVar2);
}
