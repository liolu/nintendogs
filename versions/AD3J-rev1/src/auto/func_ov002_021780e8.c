/* compiler: 1.2/base */
/* func_ov003_0217c434 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153720;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Vec3;

void func_02038ef8(void *p);
void func_02036fbc(void *p, u32 v);
s32 func_020351a0(void *p);
void func_0202f8a4(void *p);

void func_ov002_021780e8(u8 *param_1) {
    u8 *iVar1;

    func_02038ef8(param_1);
    iVar1                       = (u8 *) data_02153720;
    iVar1                       = *(u8 **) (iVar1 + 0x1c);
    *(Vec3 *) (param_1 + 0x278) = *(Vec3 *) (iVar1 + 0x30);
    *(Vec3 *) (param_1 + 0x3d8) = *(Vec3 *) (param_1 + 0x278);
    func_02036fbc(param_1, 0x300);
    if (func_020351a0(param_1) != 0) {
        func_0202f8a4(param_1);
    }
}
