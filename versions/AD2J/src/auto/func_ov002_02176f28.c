/* compiler: 1.2/base */
/* func_ov003_0217c434 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554c8;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Vec3;

void func_02042870(void *p);
void func_02040934(void *p, u32 v);
s32 func_0203eb18(void *p);
void func_0203921c(void *p);

void func_ov002_02176f28(u8 *param_1) {
    u8 *iVar1;

    func_02042870(param_1);
    iVar1                       = (u8 *) data_021554c8;
    iVar1                       = *(u8 **) (iVar1 + 0x1c);
    *(Vec3 *) (param_1 + 0x278) = *(Vec3 *) (iVar1 + 0x30);
    *(Vec3 *) (param_1 + 0x3d8) = *(Vec3 *) (param_1 + 0x278);
    func_02040934(param_1, 0x300);
    if (func_0203eb18(param_1) != 0) {
        func_0203921c(param_1);
    }
}
