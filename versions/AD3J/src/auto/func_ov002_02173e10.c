/* compiler: 1.2/base */
/* func_ov003_02179368 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214a670[];
extern u8 data_021520d0[];
extern void func_02042870(u8 *p);
extern void func_020cdd24(u8 *a, u8 *b);
extern void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);
extern void func_02040934(u8 *p, u32 a);
extern void func_ov002_0217466c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);
void func_ov002_02173e10(u8 *param_1) {
    u32 local_18[4];
    func_02042870(param_1);
    func_020cdd24(*(u8 **) data_0214a670, param_1 + 0x3d8);
    local_18[0] = *(u32 *) (data_021520d0 + 0x4c);
    local_18[1] = *(u32 *) (data_021520d0 + 0x58);
    local_18[2] = *(u32 *) (data_021520d0 + 0x64);
    func_01ff832c(0x5000, local_18, (u32 *) (param_1 + 0x2a0), (u32 *) (param_1 + 0x278));
    func_02040934(param_1, 0x300);
    func_ov002_0217466c(param_1, 0, 0x1ff, 1, 1, 1, 1, (u32) (*(u16 *) (param_1 + 0x10a) > 0xb4), 0x30, 0, 5, 5);
}
