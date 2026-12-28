/* compiler: 1.2/base */
/* func_ov004_02171f68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
    u8 unk_15a[0x32a];
    u32 unk_484;
} Obj;

extern u16 func_02030234(int);
extern void func_02021c7c(int);
extern void func_02020618(int);

void func_ov004_02170008(Obj *param_1) {
    param_1->unk_152 = 0x112;
    param_1->unk_158 = func_02030234((int) param_1);
    func_02021c7c((int) param_1);
    func_02020618((int) param_1);
    param_1->unk_484 = 0;
}
