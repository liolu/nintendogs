/* compiler: 1.2/base */
/* func_ov004_021729f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021cbc(int);
extern void func_02020c80(int);

void func_ov004_02170a94(Obj *param_1) {
    param_1->unk_152 = 0x13a;
    func_02021cbc((int) param_1);
    func_02020c80((int) param_1);
}
