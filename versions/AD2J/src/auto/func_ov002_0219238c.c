/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov003_0219794c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020165ac(u8 *p);
extern s32 func_02031808(u8 *p, u32 n);
extern void func_020413ec(u8 *p, s32 v);
extern void func_020166bc(u8 *p);
extern s32 func_ov002_02192818(u8 *p);
extern s32 func_02031a64(u8 *p);
extern u8 *func_0206baec(void);
extern void func_02047c30(u8 *p, s32 v);

void func_ov002_0219238c(u8 *param_1) {
    s32 iVar3;
    s32 base;
    s32 iVar2;

    iVar2 = func_020165ac(param_1);
    iVar3 = func_02031808(param_1, 4);
    func_020413ec(param_1, iVar3);
    func_020166bc(param_1);
    iVar3 = func_ov002_02192818(param_1);
    if (iVar3 != 0) {
        return;
    }
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        return;
    }
    iVar3 = func_02031a64(param_1);
    if (iVar2 >= iVar3 * 16) {
        return;
    }
    base                   = (s32) func_0206baec() + 136;
    *(u32 *) (base + 0x6c) = 0;
    func_02047c30(param_1, 0x412);
}
