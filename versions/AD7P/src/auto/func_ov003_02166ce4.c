/* compiler: 1.2/base */
/* func_ov003_02166dc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026c1c(u8 *p);
extern u8 func_020255b8(u8 *p);
extern void func_020207d8(u8 *p);
void func_ov003_02166ce4(Obj *param_1) {
    param_1->unk_152 = 0x23c;
    func_02026c1c((u8 *) param_1);
    func_020255b8((u8 *) param_1);
    func_020207d8((u8 *) param_1);
}
