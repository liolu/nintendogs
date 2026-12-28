/* compiler: 1.2/base */
/* func_ov005_0215fec8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u32 w[3];
} Vec3;
extern u8 data_0214b480[];
extern u8 data_02153720[];
extern u8 data_0214b484[];
extern void func_02092f20(u8 *a, u8 *b);
extern u32 func_020280f8(u8 *p);
extern void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);
extern void func_ov004_0215c0f0(u8 *p, u32 a);
void func_ov004_0215bb3c(u8 *param_1) {
    u8 *puVar1;
    s32 iVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    func_02092f20(*(u8 **) data_0214b480, param_1 + 0x3d8);
    if ((*(u16 *) (*(u8 **) data_02153720 + 0x84) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = *(u16 *) (param_1 + 0x128) + 1;
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    *(u16 *) (param_1 + 0x12a) = 1;
    *(u16 *) (param_1 + 0x12c) = 0;
    puVar1                     = data_0214b484;
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    uVar4                      = **(u32 **) puVar1 * 0x10dcd + 1;
    **(u32 **) puVar1          = uVar4;
    if ((u16) (((u32) (u16) uVar4 * 300u) >> 16) == 0) {
        *(s32 *) (param_1 + 0x488) = 1 - *(s32 *) (param_1 + 0x488);
    }
    if (*(s32 *) (param_1 + 0x488) == 0) {
        iVar2 = (s32) func_020280f8(param_1);
        func_01ff832c(iVar2 << 2, (u32 *) (param_1 + 0x1a4), (u32 *) (param_1 + 0x2a0), (u32 *) (param_1 + 0x3d8));
    } else {
        iVar2                       = *(s32 *) (*(u8 **) data_02153720 + 0x1c);
        *(Vec3 *) (param_1 + 0x3d8) = *(Vec3 *) (iVar2 + 0x30);
    }
    func_ov004_0215c0f0(param_1, 1);
}
