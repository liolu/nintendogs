/* compiler: 1.2/base */
/* func_020d1cf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02105448(u32 a);
extern void func_02116574(u8 *p, s32 a, s32 b, s32 c);
extern void func_02116568(u8 *p);
extern u16 data_0214b47c;

void func_02118894(u8 *p) {
    func_02105448(1);
    if (*(s32 *) (p + 0x34) == 2) {
        func_02116574(p, 0x13, -1, 0);
    }
    if ((u16) (data_0214b47c & 0x200) == 0) {
        return;
    }
    if (*(s32 *) (p + 0x34) == 0x13) {
        func_02116574(p, 0x1a, -1, 0);
        func_02116568(p);
        return;
    }
    if (*(s32 *) (p + 0x34) == 0x1a) {
        func_02116574(p, 0x13, -1, 0);
        func_02116568(p);
        return;
    }
}
