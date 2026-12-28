/* compiler: 1.2/base */
/* func_ov004_0216db94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bdc(int);
extern void func_02025ba0(int);

void func_ov004_02169b74(Obj *param_1) {
    param_1->unk_152 = 0x13a;
    func_02026bdc((int) param_1);
    func_02025ba0((int) param_1);
}
