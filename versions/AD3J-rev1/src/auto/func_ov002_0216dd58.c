/* compiler: 1.2/base */
/* func_ov003_02172170 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_ov002_02170464(int p, int a, int b, int c, s16 d, s16 e, int f);
extern int func_02039764(int p);
extern int func_02106344(void);
extern void func_02105dbc(int a, s16 b);
extern void func_0203e2b8(int p, s16 v);
extern int func_0202373c(int p);
extern u16 *func_020240d0(int p, int q);
extern u8 func_020290d8(int p, s16 a, u8 b);

u32 func_ov002_0216dd58(int param_1) {
    int iVar2;
    u16 *psVar3;
    u8 bVar1;
    u8 *q;

    iVar2 = func_ov002_02170464(param_1, 0, 0x1f1, 0x1f2, (s16) 0x1fd, (s16) 0x1fe, 10);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    iVar2 = func_02039764(param_1);
    if (iVar2 != 0) {
        iVar2                   = (s32) func_02106344() + 136;
        *(u32 *) (iVar2 + 0x6c) = 0;
        func_02105dbc(2, (s16) * (s8 *) (param_1 + 0x88));
    }
    func_0203e2b8(param_1, 7);
    iVar2  = func_0202373c(param_1);
    psVar3 = func_020240d0(param_1, iVar2);
    if (psVar3 == (u16 *) 0) {
        return (u32) (u32) psVar3;
    }
    bVar1 = func_020290d8(param_1, (s16) (*psVar3 + 12), *(u8 *) (psVar3 + 0x14));
    return (u32) bVar1;
}
