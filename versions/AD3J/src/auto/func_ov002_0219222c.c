/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov003_021977ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020165ac(u8 *p);
extern s32 func_02031808(u8 *p, s32 a);
extern void func_020413ec(u8 *p, s32 v);
extern void func_020166bc(u8 *p);
extern s32 func_ov002_02192818(u8 *p);
extern s32 func_02031a64(u8 *p);
extern u8 *func_0206baec(void);
extern void func_02047c30(u8 *p, s32 v);

void func_ov002_0219222c(u8 *param_1) {
    u8 *p;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    p     = param_1;
    iVar2 = func_020165ac(p);
    iVar3 = func_02031808(p, 4);
    func_020413ec(p, iVar3);
    func_020166bc(p);
    iVar3 = func_ov002_02192818(p);
    if (iVar3 != 0) {
        return;
    }
    if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 != 0) {
        return;
    }
    iVar3 = func_02031a64(p);
    if (iVar2 < iVar3 * 0x10) {
        iVar4                   = (s32) func_0206baec() + 136;
        *(u32 *) (iVar4 + 0x6c) = 0;
        func_02047c30(p, 0x412);
    }
}
