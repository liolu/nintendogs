/* compiler: 1.2/base */
/* func_ov003_02172170 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_ov003_021728e4(int p, int a, int b, int c, s16 d, s16 e, int f);
extern int func_020399a4(int p);
extern int func_020a5fcc(void);
extern void func_020a5a1c(int a, s16 b);
extern void func_0203e5e8(int p, s16 v);
extern int func_02023770(int p);
extern u16 *func_02024104(int p, int q);
extern u8 func_0202911c(int p, s16 a, u8 b);

u32 func_ov003_02170210(int param_1) {
    int iVar2;
    u16 *psVar3;
    u8 bVar1;
    u8 *q;

    iVar2 = func_ov003_021728e4(param_1, 0, 0x1f2, 0x1f3, (s16) 0x1fe, (s16) 0x1ff, 10);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    iVar2 = func_020399a4(param_1);
    if (iVar2 != 0) {
        iVar2                   = (s32) func_020a5fcc() + 136;
        *(u32 *) (iVar2 + 0x6c) = 0;
        func_020a5a1c(2, (s16) * (s8 *) (param_1 + 0x88));
    }
    func_0203e5e8(param_1, 7);
    iVar2  = func_02023770(param_1);
    psVar3 = func_02024104(param_1, iVar2);
    if (psVar3 == (u16 *) 0) {
        return (u32) (u32) psVar3;
    }
    bVar1 = func_0202911c(param_1, (s16) (*psVar3 + 12), *(u8 *) (psVar3 + 0x14));
    return (u32) bVar1;
}
