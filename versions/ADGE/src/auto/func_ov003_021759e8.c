/* compiler: 1.2/base */
/* func_ov003_02177948 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214da80;
extern u32 data_02150e58;
extern void func_02039128(u8 *p);
extern void func_02114690(u32 a, u8 *b);
extern void func_01ff832c(u32 a, u32 *b, u8 *c, u8 *d);
extern void func_02037130(u8 *p, u32 v);
extern void func_ov003_02177c58(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);

void func_ov003_021759e8(u8 *param_1) {
    u32 local[3];
    func_02039128(param_1);
    func_02114690(data_0214da80, param_1 + 0x3b4);
    local[0] = *(u32 *) ((u8 *) &data_02150e58 + 0x4c);
    local[1] = *(u32 *) ((u8 *) &data_02150e58 + 0x58);
    local[2] = *(u32 *) ((u8 *) &data_02150e58 + 0x64);
    func_01ff832c(0x1000, local, param_1 + 0x3b4, param_1 + 0x278);
    func_02037130(param_1, 0x300);
    func_ov003_02177c58(param_1, 0, 0x1ff, 1, 1, 1, 1, (u32) (0x96 < *(u16 *) (param_1 + 0xfc)), 0x30, 0, 1, 1);
}
