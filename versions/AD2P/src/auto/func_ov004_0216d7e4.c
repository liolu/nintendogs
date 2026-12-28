/* compiler: 1.2/base */
/* func_ov004_0216f744 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020267dc(int);
extern void func_02025548(int);

void func_ov004_0216d7e4(Obj *param_1) {
    param_1->unk_152 = 147;
    func_020267dc((int) param_1);
    func_02025548((int) param_1);
}
