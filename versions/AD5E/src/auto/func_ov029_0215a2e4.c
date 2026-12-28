/* compiler: 1.2/base */
/* func_ov029_0215c224 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02002e50(void);
extern u32 func_02002e48(u32 a);
extern void func_020068b4(u32 a, u16 *b);
extern void func_020068b0(u32 a, u32 b);
extern void func_020066f0(u32 a, u32 b);
extern u32 func_02006890;
extern u32 func_020067c8;
extern u32 func_02006724;
extern u32 func_ov029_0215a554;
extern u32 *func_ov029_0215a464(u32 a);
extern void func_ov029_0215a3a8(u32 a, u32 b);
extern void func_020042d8(u32 a);
extern void func_020d44f4(void);
extern u64 func_02112f74(void);
extern void func_020058f0(u32 a, u32 b);

void func_ov029_0215a2e4(void) {
    u32 iVar1;
    u32 piVar2;
    u32 *puVar3;
    u64 uVar6;
    u16 loc[2];
    iVar1  = func_02002e50();
    piVar2 = func_02002e48(iVar1);
    loc[0] = 0xff;
    loc[1] = 0;
    func_020068b4(piVar2, loc);
    func_020068b0(piVar2, 4);
    func_020066f0(0, (u32) &func_02006890);
    func_020066f0(1, (u32) &func_020067c8);
    func_020066f0(2, (u32) &func_02006724);
    func_020066f0(3, (u32) &func_ov029_0215a554);
    puVar3 = func_ov029_0215a464(piVar2);
    func_ov029_0215a3a8(piVar2, 3);
    func_020042d8((u32) puVar3);
    func_020d44f4();
    uVar6 = func_02112f74();
    func_020058f0((u32) uVar6, (u32) (uVar6 >> 32));
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000;
}
