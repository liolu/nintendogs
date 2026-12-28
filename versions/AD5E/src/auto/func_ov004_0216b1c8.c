/* compiler: 1.2/base */
/* func_ov004_0216d128 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
    u8 unk_15a[0x32a];
    u32 unk_484;
} Obj;

extern u16 func_02034e44(int);
extern void func_02026b9c(int);
extern void func_02025538(int);

void func_ov004_0216b1c8(Obj *param_1) {
    param_1->unk_152 = 0x112;
    param_1->unk_158 = func_02034e44((int) param_1);
    func_02026b9c((int) param_1);
    func_02025538((int) param_1);
    param_1->unk_484 = 0;
}
