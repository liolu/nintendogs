/* compiler: 1.2/base */
/* func_ov028_0215c488 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov026_02158988[];
extern u8 data_ov026_02158990[];
extern u8 data_ov026_0215898c[];
extern void func_02006850(s32 *p, void *q);
extern void func_0200684c(s32 *p, s32 a);
extern void func_0200668c(int a, int b);
extern s32 func_02002dec(void);
extern s32 func_02002de4(s32 v);
extern u8 *func_02003844(s32 *p, int n);
extern void func_ov026_02157868(s32 *p, s32 a, s32 b);
extern void func_020d6e90(u8 *p, int v);
extern void func_02005da4(u16 *p);
extern u8 *func_020055c8(s32 *p, u16 *q);
extern void func_02005598(u16 *p, int a, int b, int c, int d, int e, int f, int g);
extern void func_02004274(u8 *p);
extern void func_020fde5c(s32 *p);
extern void func_020fee44(void);
extern void func_020fdcac(u16 *p);
extern u8 *func_020fdc14(s32 *p, u16 *q);
extern s32 func_020ff15c(u8 *p);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern void func_020069bc(u32 *a, s32 *b);
extern void func_0200588c(u8 *p);

extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);

void func_ov026_02156ee8(void) {
    s32 iVar1;
    s32 *piVar2;
    u8 *uVar3;
    u8 *puVar4;
    u8 *puVar5;
    u8 *puVar6;
    u32 *pa;
    u32 *pb;
    u16 local_48[2];
    u16 uStack_44[20];
    u16 auStack_1c[8];

    iVar1       = func_02002dec();
    piVar2      = (s32 *) func_02002de4(iVar1);
    local_48[0] = 0xff;
    local_48[1] = 0;
    func_02006850(piVar2, local_48);
    func_0200684c(piVar2, 4);
    func_0200668c(1, (s32) func_0200682c);
    func_0200668c(2, (s32) func_02006764);
    func_0200668c(3, (s32) func_020066c0);
    uVar3                        = func_02003844(piVar2, 0x74f8);
    *(u8 **) data_ov026_02158990 = uVar3;
    uVar3                        = func_02003844(piVar2, 0x74f8);
    *(u8 **) data_ov026_02158988 = uVar3;
    func_ov026_02157868(piVar2, (s32) uVar3, 0x74f8);
    func_020d6e90(*(u8 **) data_ov026_02158990, 0);
    func_02005da4(uStack_44);
    uStack_44[1]  = 1;
    uStack_44[3]  = 1;
    uStack_44[5]  = 1;
    uStack_44[4]  = 0;
    uStack_44[7]  = 8;
    uStack_44[11] = 7;
    uStack_44[12] = 0x10;
    uStack_44[8]  = 0x40;
    puVar4        = func_020055c8(piVar2, uStack_44);
    func_02005598((u16 *) (puVar4 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    puVar5                       = func_02003844(piVar2, 4);
    *(s32 *) puVar5              = 0;
    *(u8 **) data_ov026_0215898c = puVar5;
    func_02004274(puVar4);
    func_020fde5c(piVar2);
    func_020fee44();
    func_020fdcac(auStack_1c);
    puVar6 = func_020fdc14(piVar2, auStack_1c);
    func_020ff15c(puVar6);
    asm { mov iVar1, r0 }
    pa                      = (u32 *) (iVar1 + 0x3c);
    *(s32 *) (iVar1 + 0x3c) = 0;
    pa[1]                   = 0x400;
    pa[2]                   = 0;
    *(s32 *) (iVar1 + 0x30) = 0;
    pb                      = (u32 *) (iVar1 + 0x30);
    pb[1]                   = 0x3000;
    pb[2]                   = 0x7000;
    piVar2                  = (s32 *) (iVar1 + 0x48);
    func_0209924c((s32 *) (iVar1 + 0x3c), (s32 *) (iVar1 + 0x30), piVar2);
    func_020069bc((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5          = *(u8 **) data_ov026_0215898c;
    *(u8 **) puVar5 = puVar6;
    func_0200588c(puVar5);
}
