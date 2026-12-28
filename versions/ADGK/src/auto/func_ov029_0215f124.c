/* compiler: 1.2/base */
/* func_ov029_0215c224_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02085f8c(void);
extern u32 func_02085f84(u32 a);
extern void func_020899f8(u32 a, u16 *b);
extern void func_020899f4(u32 a, u32 b);
extern void func_02089834(u32 a, u32 b);
extern u32 func_020899d4;
extern u32 func_0208990c;
extern u32 func_02089868;
extern u32 func_ov029_0215f394;
extern u32 *func_ov029_0215f2a4(u32 a);
extern void func_ov029_0215f1e8(u32 a, u32 b);
extern void func_0208741c(u32 a);
extern void func_0209a5a0(void);
extern u64 func_02109ac4(void);
extern void func_02088a34(u32 a, u32 b);

void func_ov029_0215f124(void) {
    u32 iVar1;
    u32 piVar2;
    u32 *puVar3;
    u64 uVar6;
    u16 loc[2];
    iVar1  = func_02085f8c();
    piVar2 = func_02085f84(iVar1);
    loc[0] = 0xff;
    loc[1] = 0;
    func_020899f8(piVar2, loc);
    func_020899f4(piVar2, 4);
    func_02089834(0, (u32) &func_020899d4);
    func_02089834(1, (u32) &func_0208990c);
    func_02089834(2, (u32) &func_02089868);
    func_02089834(3, (u32) &func_ov029_0215f394);
    puVar3 = func_ov029_0215f2a4(piVar2);
    func_ov029_0215f1e8(piVar2, 3);
    func_0208741c((u32) puVar3);
    func_0209a5a0();
    uVar6 = func_02109ac4();
    func_02088a34((u32) uVar6, (u32) (uVar6 >> 32));
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000;
}
