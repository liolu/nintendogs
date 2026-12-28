/* compiler: 1.2/base */
/* func_ov005_0216a5cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02021cf4(u8 *);
extern u8 func_020207cc(u8 *);

u8 func_ov005_0216866c(Obj *param_1) {
    u8 uVar1;
    param_1->unk_152 = 0x123;
    func_02021cf4((u8 *) param_1);
    uVar1 = func_020207cc((u8 *) param_1);
    return uVar1;
}
