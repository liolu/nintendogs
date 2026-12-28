/* compiler: 1.2/base */
/* func_ov003_02166de4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
extern void func_02020758(u8 *p);
void func_ov003_02164e84(Obj *param_1) {
    param_1->unk_152 = 0x23c;
    func_02026b9c((u8 *) param_1);
    func_02025538((u8 *) param_1);
    func_02020758((u8 *) param_1);
}
