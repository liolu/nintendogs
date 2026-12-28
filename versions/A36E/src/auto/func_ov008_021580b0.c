/* compiler: 1.2/base */
/* func_ov008_0215c0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

void func_02006890(void);
void func_020067c8(void);
void func_02006724(void);
void func_ov008_02158694(void);

u32 func_02002e50(void);
u8 *func_02002e48(u32 a);
void func_020068b4(u8 *p, u16 *a);
void func_020068b0(u8 *p, u32 a);
void func_020066f0(u32 a, u32 b);
void func_02005e08(u16 *a);
u8 *func_0200562c(u8 *p, u16 *a);
void func_020055fc(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
u32 *func_020038a8(u8 *p, u32 n);
void func_020042d8(u8 *p);
u8 *func_ov008_021581fc(u8 *p);
void func_020058f0(u8 *a, u32 *b);

void func_ov008_021580b0(void) {
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u32 iVar1;
    u16 local_38[2];
    u16 uStack_34[18];

    iVar1       = func_02002e50();
    piVar2      = func_02002e48(iVar1);
    local_38[0] = 0xff;
    local_38[1] = 0;
    func_020068b4(piVar2, local_38);
    func_020068b0(piVar2, 4);
    func_020066f0(0, (u32) func_02006890);
    func_020066f0(1, (u32) func_020067c8);
    func_020066f0(2, (u32) func_02006724);
    func_020066f0(3, (u32) func_ov008_02158694);
    func_02005e08(uStack_34);
    uStack_34[1]  = 1;
    uStack_34[3]  = 1;
    uStack_34[5]  = 1;
    uStack_34[4]  = 0;
    uStack_34[7]  = 0x20;
    uStack_34[11] = 0xf;
    uStack_34[12] = 0x10;
    uStack_34[8]  = 0x40;
    puVar3        = func_0200562c(piVar2, uStack_34);
    func_020055fc(puVar3 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar4              = func_020038a8(piVar2, 0x14);
    puVar4[0]           = 0;
    puVar4[1]           = 0;
    puVar4[2]           = 0;
    puVar4[3]           = 0;
    puVar4[4]           = 0;
    data_ov008_021586c0 = (u8 *) puVar4;
    func_020042d8(puVar3);
    puVar5  = func_ov008_021581fc(piVar2);
    puVar4  = ((u32 *) data_ov008_021586c0);
    *puVar4 = (u32) puVar5;
    func_020058f0(puVar5, puVar4);
}
