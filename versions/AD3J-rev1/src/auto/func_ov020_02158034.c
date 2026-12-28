/* compiler: 1.2/base */
/* func_ov020_0215c414 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov020_021582c0[];
extern s32 func_02002dec(void);
extern u8 *func_02002de4(s32 a);
extern void func_02006850(u8 *p, u16 *q);
extern void func_0200684c(u8 *p, s32 a);
extern void func_0200668c(s32 a, void *b);
extern void func_020c2274(u8 *p, s32 a);
extern void func_02005da4(u16 *a);
extern u8 *func_020055c8(u8 *p, u16 *q);
extern void func_02005468(u8 *p, s32 a);
extern void func_02005598(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern u8 *func_ov020_021581a4(u8 *p);
extern void func_02004274(u8 *p);
extern void func_0206ce4c(u8 *p, s32 a, s32 b);
extern void func_0206cfd8(u8 *p, s32 a, s32 b);
extern void func_0200588c(u32 a, u32 b);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov020_0215826c(void);

void func_ov020_02158034(void) {
    s32 iVar3;
    u8 *p;
    u16 la[2];
    u16 arr[20];
    u8 *puVar5;
    u8 *puVar6;
    u16 *puVar2;
    u32 uVar1;

    iVar3 = func_02002dec();
    p     = func_02002de4(iVar3);
    la[0] = 0xff;
    la[1] = 0;
    func_02006850(p, la);
    func_0200684c(p, 4);
    func_0200668c(0, (void *) func_0200682c);
    func_0200668c(1, (void *) func_02006764);
    func_0200668c(2, (void *) func_020066c0);
    func_0200668c(3, (void *) func_ov020_0215826c);
    func_020c2274(p, 6);
    func_02005da4(arr);
    arr[1] = 1;
    arr[3] = 1;
    arr[4] = 0;
    arr[5] = 0;
    arr[7] = 15;
    arr[8] = 112;
    puVar5 = func_020055c8(p, arr);
    func_02005468(puVar5, 0x200010);
    func_02005598(puVar5 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar6                       = func_ov020_021581a4(p);
    *(u8 **) data_ov020_021582c0 = puVar6;
    func_02004274(puVar5);
    func_0206ce4c(*(u8 **) (*(u8 **) (*(u8 **) data_ov020_021582c0 + 0x10) + 0x14), 0, 0x4000);
    func_0206cfd8(*(u8 **) (*(u8 **) (*(u8 **) data_ov020_021582c0 + 0x14) + 0xc), 0, 0x100);
    puVar2  = (u16 *) 0x04000304;
    uVar1   = *puVar2;
    *puVar2 = uVar1 & ~0x8000;
    func_0200588c((u32) (uVar1 & ~0x8000), (u32) puVar2);
}
