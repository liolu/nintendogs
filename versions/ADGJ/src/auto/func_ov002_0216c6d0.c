/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov003_02171ca8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f2a4(u8 *p, s32 a, s32 b, s32 c, s16 d, s16 e, s16 f);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 v);
extern s32 func_0202d0b4(u8 *p);
extern s16 *func_0202da48(u8 *p, s32 v);
extern u8 func_02032a50(u8 *p, s32 a, s32 b);

u32 func_ov002_0216c6d0(u8 *param_1) {
    s32 iVar2;
    s32 iVar6;
    u8 *psVar3;
    u8 bVar1;

    iVar2 = func_ov002_0216f2a4(param_1, 0, 0x1f5, 0x1f6, 0x201, 0x202, 10);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    iVar2 = func_020430dc(param_1);
    if (iVar2 != 0) {
        iVar6                   = (s32) func_0206baec() + 136;
        *(u32 *) (iVar6 + 0x6c) = 0;
        func_0206b570(2, (s16) * (s8 *) (param_1 + 0x88));
    }
    func_02047c30(param_1, 0xd);
    iVar2  = func_0202d0b4(param_1);
    psVar3 = (u8 *) func_0202da48(param_1, iVar2);
    if (psVar3 != NULL) {
        bVar1 = func_02032a50(param_1, (s16) (*(u16 *) psVar3 + 12), *(psVar3 + 0x28));
        return bVar1;
    }
    return (u32) (u32) psVar3;
}
