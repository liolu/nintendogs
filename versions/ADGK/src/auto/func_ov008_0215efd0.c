/* compiler: 1.2/base */
/* func_ov008_0215c0d0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

void func_020899d4(void);
void func_0208990c(void);
void func_02089868(void);
void func_ov008_0215f5b4(void);

u32 func_02085f8c(void);
u8 *func_02085f84(u32 a);
void func_020899f8(u8 *p, u16 *a);
void func_020899f4(u8 *p, u32 a);
void func_02089834(u32 a, u32 b);
void func_02088f4c(u16 *a);
u8 *func_02088770(u8 *p, u16 *a);
void func_02088740(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
u32 *func_020869ec(u8 *p, u32 n);
void func_0208741c(u8 *p);
u8 *func_ov008_0215f11c(u8 *p);
void func_02088a34(u8 *a, u32 *b);

void func_ov008_0215efd0(void) {
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u32 iVar1;
    u16 local_38[2];
    u16 uStack_34[18];

    iVar1       = func_02085f8c();
    piVar2      = func_02085f84(iVar1);
    local_38[0] = 0xff;
    local_38[1] = 0;
    func_020899f8(piVar2, local_38);
    func_020899f4(piVar2, 4);
    func_02089834(0, (u32) func_020899d4);
    func_02089834(1, (u32) func_0208990c);
    func_02089834(2, (u32) func_02089868);
    func_02089834(3, (u32) func_ov008_0215f5b4);
    func_02088f4c(uStack_34);
    uStack_34[1]  = 1;
    uStack_34[3]  = 1;
    uStack_34[5]  = 1;
    uStack_34[4]  = 0;
    uStack_34[7]  = 0x20;
    uStack_34[11] = 0xf;
    uStack_34[12] = 0x10;
    uStack_34[8]  = 0x40;
    puVar3        = func_02088770(piVar2, uStack_34);
    func_02088740(puVar3 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar4              = func_020869ec(piVar2, 0x14);
    puVar4[0]           = 0;
    puVar4[1]           = 0;
    puVar4[2]           = 0;
    puVar4[3]           = 0;
    puVar4[4]           = 0;
    data_ov008_0215f5e0 = (u8 *) puVar4;
    func_0208741c(puVar3);
    puVar5  = func_ov008_0215f11c(piVar2);
    puVar4  = ((u32 *) data_ov008_0215f5e0);
    *puVar4 = (u32) puVar5;
    func_02088a34(puVar5, puVar4);
}
