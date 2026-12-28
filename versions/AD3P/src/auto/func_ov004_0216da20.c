/* compiler: 1.2/base */
/* func_ov004_0216dbc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bec(int);
extern void func_02025bb0(int);

void func_ov004_0216da20(Obj *param_1) {
    param_1->unk_152 = 0x139;
    func_02026bec((int) param_1);
    func_02025bb0((int) param_1);
}
