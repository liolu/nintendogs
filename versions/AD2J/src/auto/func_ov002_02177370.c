/* compiler: 1.2/base */
/* func_ov003_0217c870 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} V3;

extern u8 *data_021554c8;
extern void func_02025748(u8 *p, u32 a);
extern s32 func_020191e4(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern u8 *func_0203e8b8(u8 *p);
extern s32 func_0203668c(u8 *p, u32 a, u8 *b, u32 c);
extern void func_ov002_02186fc0(u8 *p, u32 a, u32 b);
extern void func_ov002_02192e60(u8 *p, u8 *b, u32 c);

void func_ov002_02177370(u8 *p) {
    u8 *iv1;
    u8 *r4;

    func_02025748(p, 1);
    iv1                 = *(u8 **) (data_021554c8 + 0x1c);
    *(V3 *) (p + 0x3d8) = *(V3 *) (iv1 + 48);
    if (func_020191e4(p) != 0) {
        return;
    }
    if (func_0203eb18(p) == 0) {
        return;
    }
    r4 = func_0203e8b8(p);
    if (func_0203668c(p, 0, r4, 1) != 0) {
        return;
    }
    if (r4 != 0) {
        func_ov002_02192e60(p, r4, 0);
        return;
    }
    func_ov002_02186fc0(p, 0, 0);
}
