/* compiler: 1.2/base */
/* func_ov007_0215c0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

void func_0200682c(void);
void func_02006764(void);
void func_020066c0(void);
void func_ov007_021582d4(void);

u32 func_02002dec(void);
u8 *func_02002de4(u32 a);
void func_02006850(u8 *p, u16 *a);
void func_0200684c(u8 *p, u32 a);
void func_0200668c(u32 a, u32 b);
void func_02005da4(u16 *a);
u8 *func_020055c8(u8 *p, u16 *a);
void func_02005598(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
u32 *func_02003844(u8 *p, u32 n);
void func_02004274(u8 *p);
u8 *func_ov007_02157e3c(u8 *p);
void func_0200588c(u8 *a, u32 *b);

void func_ov007_02157cf0(void) {
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u32 iVar1;
    u16 local_38[2];
    u16 uStack_34[18];

    iVar1       = func_02002dec();
    piVar2      = func_02002de4(iVar1);
    local_38[0] = 0xff;
    local_38[1] = 0;
    func_02006850(piVar2, local_38);
    func_0200684c(piVar2, 4);
    func_0200668c(0, (u32) func_0200682c);
    func_0200668c(1, (u32) func_02006764);
    func_0200668c(2, (u32) func_020066c0);
    func_0200668c(3, (u32) func_ov007_021582d4);
    func_02005da4(uStack_34);
    uStack_34[1]  = 1;
    uStack_34[3]  = 1;
    uStack_34[5]  = 1;
    uStack_34[4]  = 0;
    uStack_34[7]  = 0x20;
    uStack_34[11] = 0xf;
    uStack_34[12] = 0x10;
    uStack_34[8]  = 0x40;
    puVar3        = func_020055c8(piVar2, uStack_34);
    func_02005598(puVar3 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar4              = func_02003844(piVar2, 0x14);
    puVar4[0]           = 0;
    puVar4[1]           = 0;
    puVar4[2]           = 0;
    puVar4[3]           = 0;
    puVar4[4]           = 0;
    data_ov007_02158300 = (u8 *) puVar4;
    func_02004274(puVar3);
    puVar5  = func_ov007_02157e3c(piVar2);
    puVar4  = ((u32 *) data_ov007_02158300);
    *puVar4 = (u32) puVar5;
    func_0200588c(puVar5, puVar4);
}
