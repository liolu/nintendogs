/* compiler: 1.2/base */
/* func_ov004_0216db40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c5c(int);
extern void func_020255b8(int);

void func_ov004_0216da60(Obj *param_1) {
    param_1->unk_152 = 316;
    func_02026c5c((int) param_1);
    func_020255b8((int) param_1);
}
