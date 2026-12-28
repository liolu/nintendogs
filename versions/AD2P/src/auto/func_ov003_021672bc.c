/* compiler: 1.2/base */
/* func_ov003_0216921c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u32 p);
extern u8 func_02025548(u32 p);
extern void func_02020768(u32 p);

void func_ov003_021672bc(Obj *param_1) {
    param_1->unk_152 = 0;
    func_02026bac((u32) (u8 *) param_1);
    func_02025548((u32) (u8 *) param_1);
    func_02020768((u32) (u8 *) param_1);
}
