/* compiler: 1.2/base */
/* func_ov008_0215c0d0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

void func_02006910(void);
void func_02006848(void);
void func_020067a4(void);
void func_ov008_0215c514(void);

u32 func_02002ed0(void);
u8 *func_02002ec8(u32 a);
void func_02006934(u8 *p, u16 *a);
void func_02006930(u8 *p, u32 a);
void func_02006770(u32 a, u32 b);
void func_02005e88(u16 *a);
u8 *func_020056ac(u8 *p, u16 *a);
void func_0200567c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
u32 *func_02003928(u8 *p, u32 n);
void func_02004358(u8 *p);
u8 *func_ov008_0215c07c(u8 *p);
void func_02005970(u8 *a, u32 *b);

void func_ov008_0215bf30(void) {
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u32 iVar1;
    u16 local_38[2];
    u16 uStack_34[18];

    iVar1       = func_02002ed0();
    piVar2      = func_02002ec8(iVar1);
    local_38[0] = 0xff;
    local_38[1] = 0;
    func_02006934(piVar2, local_38);
    func_02006930(piVar2, 4);
    func_02006770(0, (u32) func_02006910);
    func_02006770(1, (u32) func_02006848);
    func_02006770(2, (u32) func_020067a4);
    func_02006770(3, (u32) func_ov008_0215c514);
    func_02005e88(uStack_34);
    uStack_34[1]  = 1;
    uStack_34[3]  = 1;
    uStack_34[5]  = 1;
    uStack_34[4]  = 0;
    uStack_34[7]  = 0x20;
    uStack_34[11] = 0xf;
    uStack_34[12] = 0x10;
    uStack_34[8]  = 0x40;
    puVar3        = func_020056ac(piVar2, uStack_34);
    func_0200567c(puVar3 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar4              = func_02003928(piVar2, 0x14);
    puVar4[0]           = 0;
    puVar4[1]           = 0;
    puVar4[2]           = 0;
    puVar4[3]           = 0;
    puVar4[4]           = 0;
    data_ov008_0215c540 = (u8 *) puVar4;
    func_02004358(puVar3);
    puVar5  = func_ov008_0215c07c(piVar2);
    puVar4  = ((u32 *) data_ov008_0215c540);
    *puVar4 = (u32) puVar5;
    func_02005970(puVar5, puVar4);
}
