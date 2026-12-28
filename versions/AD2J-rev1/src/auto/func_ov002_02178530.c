/* compiler: 1.2/base */
/* func_ov003_0217c870 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} V3;

extern u8 *data_02153720;
extern void func_0201bdd0(u8 *p, u32 a);
extern s32 func_0200f86c(u8 *p);
extern s32 func_020351a0(u8 *p);
extern u8 *func_02034f40(u8 *p);
extern s32 func_0202cd14(u8 *p, u32 a, u8 *b, u32 c);
extern void func_ov002_02188180(u8 *p, u32 a, u32 b);
extern void func_ov002_02194020(u8 *p, u8 *b, u32 c);

void func_ov002_02178530(u8 *p) {
    u8 *iv1;
    u8 *r4;

    func_0201bdd0(p, 1);
    iv1                 = *(u8 **) (data_02153720 + 0x1c);
    *(V3 *) (p + 0x3d8) = *(V3 *) (iv1 + 48);
    if (func_0200f86c(p) != 0) {
        return;
    }
    if (func_020351a0(p) == 0) {
        return;
    }
    r4 = func_02034f40(p);
    if (func_0202cd14(p, 0, r4, 1) != 0) {
        return;
    }
    if (r4 != 0) {
        func_ov002_02194020(p, r4, 0);
        return;
    }
    func_ov002_02188180(p, 0, 0);
}
