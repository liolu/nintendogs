/* compiler: 1.2/base */
/* func_ov003_02165b24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern void func_0202643c(u8 *);
extern void func_02025808(u8 *);
extern void func_02033d7c(u8 *);

void func_ov002_0216175c(u8 *param_1) {
    u32 *st = (u32 *) data_0214b484;
    s32 iVar1;
    u16 q;
    iVar1                      = *st * 0x10dcd + 1;
    *st                        = (u32) iVar1;
    q                          = (u16) ((u32) (iVar1 * 0x10000) >> 30);
    *(u16 *) (param_1 + 0x150) = (u16) (q + 155);
    func_0202643c(param_1);
    func_02025808(param_1);
    func_02033d7c(param_1);
}
