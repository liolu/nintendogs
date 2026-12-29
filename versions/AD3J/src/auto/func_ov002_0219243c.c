/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov003_021979fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020165ac(u8 *p);
extern s32 func_02031808(u8 *p, u32 a);
extern void func_020413ec(u8 *p, s32 a);
extern void func_020166bc(u8 *p);
extern s32 func_ov002_02192818(u8 *p);
extern s32 func_02031a64(u8 *p);
extern u8 *func_0206baec(void);
extern void func_02047c30(u8 *p, u32 a);
extern u16 data_04000304;

void func_ov002_0219243c(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_020165ac(param_1);
    iVar3 = func_02031808(param_1, 4);
    func_020413ec(param_1, iVar3);
    func_020166bc(param_1);
    iVar3 = func_ov002_02192818(param_1);
    if (iVar3 != 0) {
        return;
    }
    if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        iVar3 = func_02031a64(param_1);
        if (iVar2 < iVar3 * 16) {
            u8 *q;
            q                   = func_0206baec() + 136;
            *(u32 *) (q + 0x6c) = 0;
            func_02047c30(param_1, 0x412);
            return;
        }
        return;
    }
}
