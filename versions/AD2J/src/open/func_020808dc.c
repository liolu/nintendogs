/* compiler: 1.2/base */
/* func_020d1cf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0206d8f8(u32 a);
extern void func_0207e5d8(u8 *p, s32 a, s32 b, s32 c);
extern void func_0207e5cc(u8 *p);
extern u16 data_02149e3c;

void func_020808dc(u8 *p) {
    func_0206d8f8(1);
    if (*(s32 *) (p + 0x34) == 2) {
        func_0207e5d8(p, 0x13, -1, 0);
    }
    if ((u16) (data_02149e3c & 0x200) == 0) {
        return;
    }
    if (*(s32 *) (p + 0x34) == 0x13) {
        func_0207e5d8(p, 0x1a, -1, 0);
        func_0207e5cc(p);
        return;
    }
    if (*(s32 *) (p + 0x34) == 0x1a) {
        func_0207e5d8(p, 0x13, -1, 0);
        func_0207e5cc(p);
        return;
    }
}
