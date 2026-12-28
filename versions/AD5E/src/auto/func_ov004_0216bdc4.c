/* compiler: 1.2/base */
/* func_ov004_0216dd24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bfc(int);
extern void func_02025538(int);

void func_ov004_0216bdc4(Obj *param_1) {
    param_1->unk_152 = 3;
    func_02026bfc((int) param_1);
    func_02025538((int) param_1);
}
