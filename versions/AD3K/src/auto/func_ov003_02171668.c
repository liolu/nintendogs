/* compiler: 1.2/base */
/* func_ov003_021735c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02021cf4(u8 *p);
extern u8 func_02020b54(u8 *p);

u8 func_ov003_02171668(Obj *param_1) {
    param_1->unk_152 = 0x209;
    func_02021cf4((u8 *) param_1);
    return func_02020b54((u8 *) param_1);
}
