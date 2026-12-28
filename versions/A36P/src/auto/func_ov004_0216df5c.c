/* compiler: 1.2/base */
/* func_ov004_0216df5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(int);
extern void func_02025548(int);

void func_ov004_0216df5c(Obj *param_1) {
    param_1->unk_152 = 0x131;
    func_02026bac((int) param_1);
    func_02025548((int) param_1);
}
