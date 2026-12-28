/* compiler: 1.2/base */
/* func_ov003_0217c54c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b480;
extern u32 data_0214b484;
extern void func_02038ef8(u8 *p);
extern void func_02036fbc(u8 *p, u32 v);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern void func_02092f20(u32 a, u8 *b);
extern void func_0202f8a4(u8 *p);

void func_ov002_02178200(u8 *param_1) {
    u32 uVar1;
    u32 *ptr;

    func_02038ef8(param_1);
    func_02036fbc(param_1, 0x300);
    if (*(s8 *) (param_1 + 0xb9) == 0 && *(s8 *) (param_1 + 0xba) == 0) {
        func_0203e280(param_1, 0, 0x118);
    }
    func_02092f20(data_0214b480, param_1 + 0x3d8);
    if (*(u16 *) (param_1 + 0x10a) <= 150) {
        return;
    }
    ptr   = (u32 *) data_0214b484;
    uVar1 = *ptr * 0x10dcd + 1;
    *ptr  = uVar1;
    if ((u16) ((((u32) (u16) uVar1) * 30) >> 16) == 0) {
        func_0202f8a4(param_1);
    }
}
