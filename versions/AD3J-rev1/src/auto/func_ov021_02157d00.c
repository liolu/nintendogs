/* compiler: 1.2/base */
/* func_ov021_0215c0e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov021_02158340[];
extern s32 func_02002dec(void);
extern u8 *func_02002de4(s32 a);
extern void func_02006850(u8 *p, u16 *q);
extern void func_0200684c(u8 *p, s32 a);
extern void func_0200668c(s32 a, void *b);
extern u8 *func_ov021_02158068(u8 *p);
extern u32 *func_02003844(u8 *p, s32 a);
extern void func_02004274(u8 *p);
extern u8 *func_ov021_02157de8(u8 *p);
extern void func_02007554(u8 *p);
extern s64 func_020cec60(void);
extern void func_0200588c(s32 a, s32 b);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov021_021582a8(void);

void func_ov021_02157d00(void) {
    s32 iVar1;
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u16 local[2];
    s64 uVar8;

    iVar1    = func_02002dec();
    piVar2   = func_02002de4(iVar1);
    local[0] = 0xff;
    local[1] = 0;
    func_02006850(piVar2, local);
    func_0200684c(piVar2, 4);
    func_0200668c(0, (void *) func_0200682c);
    func_0200668c(1, (void *) func_02006764);
    func_0200668c(2, (void *) func_020066c0);
    func_0200668c(3, (void *) func_ov021_021582a8);
    puVar3                        = func_ov021_02158068(piVar2);
    puVar4                        = func_02003844(piVar2, 16);
    puVar4[0]                     = 0;
    puVar4[1]                     = 0;
    puVar4[2]                     = 0;
    puVar4[3]                     = 0;
    *(u32 **) data_ov021_02158340 = puVar4;
    func_02004274(puVar3);
    puVar5                                  = func_ov021_02157de8(piVar2);
    *(u8 **) (*(u8 **) data_ov021_02158340) = puVar5;
    func_02007554(piVar2);
    uVar8 = func_020cec60();
    func_0200588c((s32) uVar8, (s32) (uVar8 >> 32));
}
