/* compiler: 1.2/base */
/* func_ov004_02166c94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

extern int func_02027530(int);
extern void func_0208a56c(int, int);
extern void func_ov004_02164d64(int);

void func_ov004_02164d34(Obj *param_1) {
    int uVar1;
    if (param_1->unk_fc == 0x13) {
        uVar1 = func_02027530((int) param_1);
        func_0208a56c(uVar1, 0);
    }
    func_ov004_02164d64((int) param_1);
}
