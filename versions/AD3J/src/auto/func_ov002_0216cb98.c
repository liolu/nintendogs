/* compiler: 1.2/base */
/* func_ov003_02172170 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_ov002_0216f2a4(int p, int a, int b, int c, s16 d, s16 e, int f);
extern int func_020430dc(int p);
extern int func_0206baec(void);
extern void func_0206b570(int a, s16 b);
extern void func_02047c30(int p, s16 v);
extern int func_0202d0b4(int p);
extern u16 *func_0202da48(int p, int q);
extern u8 func_02032a50(int p, s16 a, u8 b);

u32 func_ov002_0216cb98(int param_1) {
    int iVar2;
    u16 *psVar3;
    u8 bVar1;
    u8 *q;

    iVar2 = func_ov002_0216f2a4(param_1, 0, 0x1f1, 0x1f2, (s16) 0x1fd, (s16) 0x1fe, 10);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    iVar2 = func_020430dc(param_1);
    if (iVar2 != 0) {
        iVar2                   = (s32) func_0206baec() + 136;
        *(u32 *) (iVar2 + 0x6c) = 0;
        func_0206b570(2, (s16) * (s8 *) (param_1 + 0x88));
    }
    func_02047c30(param_1, 7);
    iVar2  = func_0202d0b4(param_1);
    psVar3 = func_0202da48(param_1, iVar2);
    if (psVar3 == (u16 *) 0) {
        return (u32) (u32) psVar3;
    }
    bVar1 = func_02032a50(param_1, (s16) (*psVar3 + 12), *(u8 *) (psVar3 + 0x14));
    return (u32) bVar1;
}
