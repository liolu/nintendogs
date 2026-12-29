/* compiler: 1.2/base */
/* func_ov003_0217c79c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern u32 data_021554c8;
extern void func_02025748(u8 *p, s32 a);
extern s32 func_020191e4(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203e8b8(u8 *p);
extern s32 func_0203668c(u8 *p, u32 a, s32 b, u32 c);
extern void func_ov002_02186fc0(u8 *p, u32 a, u32 b);
extern void func_ov002_02192e60(u8 *p, s32 a, u32 b);

void func_ov002_0217729c(u8 *param_1) {
    s32 r4;

    func_02025748(param_1, -1);
    *(T12 *) (param_1 + 0x3d8) = *(T12 *) (*(u8 **) (*(u8 **) &data_021554c8 + 0x1c) + 48);
    if (func_020191e4(param_1) != 0) {
        return;
    }
    if (func_0203eb18(param_1) == 0) {
        return;
    }
    r4 = func_0203e8b8(param_1);
    if (func_0203668c(param_1, 0, r4, 1) != 0) {
        return;
    }
    if (r4 == 0) {
        goto zero;
    }
    func_ov002_02192e60(param_1, r4, 0);
    return;
zero:
    func_ov002_02186fc0(param_1, 0, 0);
}
