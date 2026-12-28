/* compiler: 1.2/base */
/* func_ov029_0215c224_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02002ed0(void);
extern u32 func_02002ec8(u32 a);
extern void func_02006934(u32 a, u16 *b);
extern void func_02006930(u32 a, u32 b);
extern void func_02006770(u32 a, u32 b);
extern u32 func_02006910;
extern u32 func_02006848;
extern u32 func_020067a4;
extern u32 func_ov029_0215c2f4;
extern u32 *func_ov029_0215c204(u32 a);
extern void func_ov029_0215c148(u32 a, u32 b);
extern void func_02004358(u32 a);
extern void func_020c0240(void);
extern u64 func_020e5808(void);
extern void func_02005970(u32 a, u32 b);

void func_ov029_0215c084(void) {
    u32 iVar1;
    u32 piVar2;
    u32 *puVar3;
    u64 uVar6;
    u16 loc[2];
    iVar1  = func_02002ed0();
    piVar2 = func_02002ec8(iVar1);
    loc[0] = 0xff;
    loc[1] = 0;
    func_02006934(piVar2, loc);
    func_02006930(piVar2, 4);
    func_02006770(0, (u32) &func_02006910);
    func_02006770(1, (u32) &func_02006848);
    func_02006770(2, (u32) &func_020067a4);
    func_02006770(3, (u32) &func_ov029_0215c2f4);
    puVar3 = func_ov029_0215c204(piVar2);
    func_ov029_0215c148(piVar2, 3);
    func_02004358((u32) puVar3);
    func_020c0240();
    uVar6 = func_020e5808();
    func_02005970((u32) uVar6, (u32) (uVar6 >> 32));
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000;
}
