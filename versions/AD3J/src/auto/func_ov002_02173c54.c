/* compiler: 1.2/base */
/* func_ov003_021791b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a670;
extern u32 data_0214a674;
extern void func_02042870(u8 *p);
extern void func_02040934(u8 *p, s32 a);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_020cdd24(void *a, void *b);
extern void func_ov002_0217466c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

void func_ov002_02173c54(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;
    u8 *P;

    func_02042870(param_1);
    func_02040934(param_1, 0x300);
    if (*(s8 *) (param_1 + 0xb9) == 0 && *(s8 *) (param_1 + 0xba) == 0) {
        func_02047bf8(param_1, 0, 0x118);
    }
    func_020cdd24(*(void **) &data_0214a670, param_1 + 0x3d8);
    iVar1 = 0;
    if (*(u16 *) (param_1 + 0x10a) >= 150) {
        P          = *(u8 **) &data_0214a674;
        uVar2      = *(u32 *) P * 0x10dcd + 1;
        *(u32 *) P = uVar2;
        if ((u16) ((((u32) (u16) uVar2 * 30)) >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov002_0217466c(param_1, 0, 0x180, 1, 0, 1, 0, iVar1, 0x30, 0, 3, 0);
    return;
}
