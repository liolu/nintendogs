/* compiler: 1.2/base */
/* func_ov003_021858f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02038e88(u8 *p, u32 n);
void func_02022b38(u8 *p);
s32 func_0202c4c0(u8 *p, u32 n);
void func_0203e2b8(u8 *p, s16 v);

void func_ov002_02181618(u8 *param_1) {
    s32 iVar1;

    func_02038e88(param_1, 0x178);
    func_02022b38(param_1);
    iVar1 = func_0202c4c0(param_1, 1);
    if (iVar1 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 200) {
        func_0203e2b8(param_1, (s16) 0x230);
        return;
    }
}
