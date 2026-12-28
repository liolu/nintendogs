/* compiler: 1.2/base */
/* func_ov003_0216e13c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020267cc(u8 *p);
extern u8 func_020256c0(u8 *p);

u8 func_ov003_0216e05c(Obj *param_1) {
    u8 r;
    param_1->unk_152 = 0x12;
    func_020267cc((u8 *) param_1);
    r = func_020256c0((u8 *) param_1);
    return r;
}
