/* compiler: 1.2/base */
/* func_ov003_021720a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0x6c];
    u32 f;
} T6c;

extern int func_ov003_021728e4(int a, int b, int c, int d, int e, int f, int g);
extern int func_020399a4(int a);
extern int func_020a5fcc(void);
extern void func_020a5a1c(int a, int b);
extern void func_0203e5e8(int a, int b);
extern int func_02023770(int a);
extern s16 *func_02024104(int a, int b);
extern u32 func_0202911c(int a, int b, int c);

u32 func_ov003_02170140(int param_1) {
    int iVar2;
    s16 *psVar3;

    iVar2 = func_ov003_021728e4(param_1, 0, 500, 0x1f5, 0x200, 0x201, 10);
    if (iVar2 == 0) {
        return iVar2;
    }
    iVar2 = func_020399a4(param_1);
    if (iVar2 != 0) {
        iVar2                   = func_020a5fcc() + 136;
        *(u32 *) (iVar2 + 0x6c) = 0;
        func_020a5a1c(2, (s16) * (s8 *) (param_1 + 136));
    }
    func_0203e5e8(param_1, 8);
    iVar2  = func_02023770(param_1);
    psVar3 = func_02024104(param_1, iVar2);
    if (psVar3 == NULL) {
        return (u32) psVar3;
    }
    return func_0202911c(param_1, (s16) (*(u16 *) psVar3 + 12), *(u8 *) ((u8 *) psVar3 + 0x28));
}
