/* compiler: 1.2/base */
/* func_ov003_0217c49c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153720;

typedef struct {
    u32 w[3];
} T12;

s32 func_020280ec(u8 *p);
void func_02025034(u8 *p, s32 a, s32 b, s32 c);
void func_02038ef8(u8 *p);
void func_02036fbc(u8 *p, s32 v);
s32 func_020351a0(u8 *p);
void func_0202f8a4(u8 *p);

void func_ov002_02178150(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;

    uVar1 = func_020280ec(param_1);
    func_02025034(param_1, 16, 38, ((s32) (((s64) (uVar1) * (279) + 0x800) >> 12)));
    func_02038ef8(param_1);
    iVar2                      = *(s32 *) (*(u8 **) &data_02153720 + 0x1c);
    *(T12 *) (param_1 + 0x278) = *(T12 *) ((u8 *) iVar2 + 0x30);
    *(T12 *) (param_1 + 0x3d8) = *(T12 *) (param_1 + 0x278);
    func_02036fbc(param_1, 0x300);
    iVar2 = func_020351a0(param_1);
    if (iVar2 != 0) {
        func_0202f8a4(param_1);
        return;
    }
}
