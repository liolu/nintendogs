/* compiler: 1.2/base */
/* func_ov003_0216bc24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02021c7c(u8 *p);
extern u8 func_02020618(u8 *p);
extern void func_0201b838(u8 *p);
void func_ov003_02169cc4(Obj *param_1) {
    param_1->unk_152 = 0x23c;
    func_02021c7c((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_0201b838((u8 *) param_1);
}
