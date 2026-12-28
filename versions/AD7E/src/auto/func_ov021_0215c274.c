/* compiler: 1.2/base */
/* func_ov021_0215c414_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov021_0215c500[];
extern s32 func_02002ed0(void);
extern u8 *func_02002ec8(s32 a);
extern void func_02006934(u8 *p, u16 *q);
extern void func_02006930(u8 *p, s32 a);
extern void func_02006770(s32 a, void *b);
extern void func_020b30e0(u8 *p, s32 a);
extern void func_02005e88(u16 *a);
extern u8 *func_020056ac(u8 *p, u16 *q);
extern void func_0200554c(u8 *p, s32 a);
extern void func_0200567c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern u8 *func_ov021_0215c3e4(u8 *p);
extern void func_02004358(u8 *p);
extern void func_0206be10(u8 *p, s32 a, s32 b);
extern void func_0206bf9c(u8 *p, s32 a, s32 b);
extern void func_02005970(u32 a, u32 b);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov021_0215c4ac(void);

void func_ov021_0215c274(void) {
    s32 iVar3;
    u8 *p;
    u16 la[2];
    u16 arr[20];
    u8 *puVar5;
    u8 *puVar6;
    u16 *puVar2;
    u32 uVar1;

    iVar3 = func_02002ed0();
    p     = func_02002ec8(iVar3);
    la[0] = 0xff;
    la[1] = 0;
    func_02006934(p, la);
    func_02006930(p, 4);
    func_02006770(0, (void *) func_02006910);
    func_02006770(1, (void *) func_02006848);
    func_02006770(2, (void *) func_020067a4);
    func_02006770(3, (void *) func_ov021_0215c4ac);
    func_020b30e0(p, 6);
    func_02005e88(arr);
    arr[1] = 1;
    arr[3] = 1;
    arr[4] = 0;
    arr[5] = 0;
    arr[7] = 15;
    arr[8] = 112;
    puVar5 = func_020056ac(p, arr);
    func_0200554c(puVar5, 0x200010);
    func_0200567c(puVar5 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar6                       = func_ov021_0215c3e4(p);
    *(u8 **) data_ov021_0215c500 = puVar6;
    func_02004358(puVar5);
    func_0206be10(*(u8 **) (*(u8 **) (*(u8 **) data_ov021_0215c500 + 0x10) + 0x14), 0, 0x4000);
    func_0206bf9c(*(u8 **) (*(u8 **) (*(u8 **) data_ov021_0215c500 + 0x14) + 0xc), 0, 0x100);
    puVar2  = (u16 *) 0x04000304;
    uVar1   = *puVar2;
    *puVar2 = uVar1 & ~0x8000;
    func_02005970((u32) (uVar1 & ~0x8000), (u32) puVar2);
}
