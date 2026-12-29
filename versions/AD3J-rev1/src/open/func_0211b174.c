/* compiler: 1.2/base */
/* func_020d1cf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02108158(u32 a);
extern void func_02118e54(u8 *p, s32 a, s32 b, s32 c);
extern void func_02118e48(u8 *p);
extern u16 data_0214affc;

void func_0211b174(u8 *p) {
    func_02108158(1);
    if (*(s32 *) (p + 0x34) == 2) {
        func_02118e54(p, 0x13, -1, 0);
    }
    if ((u16) (data_0214affc & 0x200) == 0) {
        return;
    }
    if (*(s32 *) (p + 0x34) == 0x13) {
        func_02118e54(p, 0x1a, -1, 0);
        func_02118e48(p);
        return;
    }
    if (*(s32 *) (p + 0x34) == 0x1a) {
        func_02118e54(p, 0x13, -1, 0);
        func_02118e48(p);
        return;
    }
}
