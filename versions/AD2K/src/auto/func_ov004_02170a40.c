/* compiler: 1.2/base */
/* func_ov004_021729a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021cbc(int);
extern void func_02020618(int);

void func_ov004_02170a40(Obj *param_1) {
    param_1->unk_152 = 316;
    func_02021cbc((int) param_1);
    func_02020618((int) param_1);
}
