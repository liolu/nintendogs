/* compiler: 1.2/base */
/* func_020892f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021520d0;
extern u8 data_021520d4[];
extern u8 data_021520e4[];
extern u8 data_02152124[];
void func_02064f88(u32 a);
void func_0207e88c(u32 a);
void func_02088b34(u8 *a);
void func_0207e778(u32 a);
void func_02064f78(u32 a);

void func_02088b80(void) {
    u16 uVar1;
    u8 *puVar2;
    u8 *iVar3;
    u32 uVar4;

    uVar1                = data_021520d0;
    iVar3                = data_021520d4;
    puVar2               = data_021520e4;
    uVar4                = (u32) data_02152124;
    *(u32 *) (iVar3 + 4) = (u32) puVar2;
    *(u32 *) (iVar3 + 8) = uVar4;
    puVar2[0]            = 2;
    puVar2[1]            = 3;
    puVar2[2]            = 1;
    func_02064f88(uVar1);
    func_0207e88c(data_021520d0);
    iVar3               = data_021520d4;
    *(u16 *) 0x040001a0 = 0xa040;
    func_02088b34(iVar3);
    func_02088b34(data_021520d4);
    iVar3               = data_021520d4;
    *(u16 *) 0x040001a0 = 0xa000;
    func_02088b34(iVar3);
    func_0207e778(data_021520d0);
    func_02064f78(data_021520d0);
}
