/* compiler: 1.2/base */
/* func_ov003_0217c54c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a670;
extern u32 data_0214a674;
extern void func_02042870(u8 *p);
extern void func_02040934(u8 *p, u32 v);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern void func_020cdd24(u32 a, u8 *b);
extern void func_0203921c(u8 *p);

void func_ov002_02177040(u8 *param_1) {
    u32 uVar1;
    u32 *ptr;

    func_02042870(param_1);
    func_02040934(param_1, 0x300);
    if (*(s8 *) (param_1 + 0xb9) == 0 && *(s8 *) (param_1 + 0xba) == 0) {
        func_02047bf8(param_1, 0, 0x118);
    }
    func_020cdd24(data_0214a670, param_1 + 0x3d8);
    if (*(u16 *) (param_1 + 0x10a) <= 150) {
        return;
    }
    ptr   = (u32 *) data_0214a674;
    uVar1 = *ptr * 0x10dcd + 1;
    *ptr  = uVar1;
    if ((u16) ((((u32) (u16) uVar1) * 30) >> 16) == 0) {
        func_0203921c(param_1);
    }
}
