/* compiler: 1.2/base */
/* func_ov005_0216752c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026c94(u8 *);
extern u8 func_0202576c(u8 *);

u8 func_ov005_021655cc(Obj *param_1) {
    u8 uVar1;
    param_1->unk_152 = 0x123;
    func_02026c94((u8 *) param_1);
    uVar1 = func_0202576c((u8 *) param_1);
    return uVar1;
}
