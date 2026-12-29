/* compiler: 1.2/base */
/* func_ov005_0215fca0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Vec3;

extern u32 data_0214a670;
extern u8 *data_021554c8;
extern u32 *data_0214a674;
extern void func_020cdd24(u32 a, u8 *b);
extern s32 func_02031a70(u8 *p);
extern void func_01ff832c(u32 a, u8 *b, u8 *c, u8 *d);
extern void func_ov004_0215af30(u8 *p, u32 a);

void func_ov004_0215a754(u8 *param_1) {
    u32 *puVar1;
    s32 iVar2;
    u32 uVar4;

    func_020cdd24(data_0214a670, param_1 + 0x3d8);
    if ((*(u16 *) (*(u8 **) &data_021554c8 + 0x84) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = *(u16 *) (param_1 + 0x128) + 1;
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    *(u16 *) (param_1 + 0x12a) = 1;
    *(u16 *) (param_1 + 0x12c) = 0;
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    puVar1                     = data_0214a674;
    uVar4                      = *puVar1 * 0x10dcd + 1;
    *puVar1                    = uVar4;
    if ((u16) (((u32) (u16) uVar4 * 300) >> 16) == 0) {
        *(s32 *) (param_1 + 0x488) = 1 - *(s32 *) (param_1 + 0x488);
    }
    if (*(s32 *) (param_1 + 0x488) == 0) {
        iVar2 = func_02031a70(param_1);
        func_01ff832c(iVar2 << 2, param_1 + 0x1a4, param_1 + 0x2a0, param_1 + 0x3d8);
    } else {
        *(Vec3 *) (param_1 + 0x3d8) = *(Vec3 *) (*(u8 **) ((*(u8 **) &data_021554c8) + 0x1c) + 0x30);
    }
    func_ov004_0215af30(param_1, 3);
}
