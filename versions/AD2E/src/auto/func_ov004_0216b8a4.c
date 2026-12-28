/* compiler: 1.2/base */
/* func_ov004_0216d804 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b9c(int);
extern void func_02025538(int);

void func_ov004_0216b8a4(Obj *param_1) {
    param_1->unk_152 = 8;
    func_02026b9c((int) param_1);
    func_02025538((int) param_1);
}
