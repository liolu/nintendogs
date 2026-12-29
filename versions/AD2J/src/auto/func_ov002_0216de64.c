/* compiler: 1.2/base */
/* func_ov003_02173440 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(void *obj, s32 a, s32 b, s32 c);
extern s32 func_020430dc(void *obj);
extern void *func_0206baec(void);
extern void func_0206b570(s32 a, s32 b);
extern void func_02047c30(void *obj, s32 b);

typedef struct {
    u8 pad[0x6c];
    u32 f;
} SubA;

void func_ov002_0216de64(void *param_1) {
    s32 iVar1;
    u8 *p = (u8 *) param_1;
    SubA *sa;

    iVar1 = func_ov002_0216f368(param_1, 0x1c, -1, 0x2000);
    if (*(s16 *) (p + 0xe8) >= 16 && *(s16 *) (p + 0xe8) <= 30) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    if (func_020430dc(param_1) != 0) {
        sa    = (SubA *) ((u8 *) func_0206baec() + 0x88);
        sa->f = 0;
        func_0206b570(2, (s8) p[0x88]);
    }
    if (*(u16 *) (p + 0xf4) >= 79 && *(u16 *) (p + 0xf4) < 99) {
        func_02047c30(param_1, 0x437);
        return;
    }
    func_02047c30(param_1, 12);
}
