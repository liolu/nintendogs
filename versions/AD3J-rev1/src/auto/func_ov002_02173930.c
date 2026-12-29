/* compiler: 1.2/base */
/* func_ov003_02177cf8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_ov002_02175634(void *p);
u32 func_020280ec(void *p);
void func_02024ec0(void *p, s32 a, s32 b);
s32 func_020351a0(void *p);
void func_0203e280(void *p, s32 a, s32 b);
s32 func_02034c88(void *p);
void func_ov002_0217582c(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

extern u32 *data_0214b484;

void func_ov002_02173930(void *param_1) {
    s32 bVar1 = 0;
    s32 iVar2;
    s32 iVar4;
    u32 uVar3;

    func_ov002_02175634(param_1);
    switch (*(s16 *) ((u8 *) param_1 + 0x150)) {
        case 0x168:
            uVar3 = func_020280ec(param_1);
            func_02024ec0(param_1, 1, ((s32) (((s64) ((s32) uVar3) * (0x1eb) + 0x800) >> 12)));
            break;
        case 0x167:
            uVar3 = func_020280ec(param_1);
            func_02024ec0(param_1, 1, -((s32) (((s64) ((s32) uVar3) * (0x1eb) + 0x800) >> 12)));
            break;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 != 0) {
        bVar1 = 1;
        {
            u32 t          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = t;
            uVar3          = (u16) ((((u16) t) * 5u) >> 16);
        }
        switch (uVar3) {
            case 0:
                func_0203e280(param_1, 0, 0x167);
                func_0203e280(param_1, 3, 0);
                break;
            case 1:
                func_0203e280(param_1, 0, 0x168);
                func_0203e280(param_1, 3, 0);
                break;
            case 2:
                func_0203e280(param_1, 0, 0x164);
                func_0203e280(param_1, 3, 0);
                break;
            default:
                func_0203e280(param_1, 0, 0x111);
                iVar2 = func_02034c88(param_1);
                func_0203e280(param_1, 3, iVar2);
                break;
        }
    }
    iVar2 = 0;
    if (0x3c < *(u16 *) ((u8 *) param_1 + 0x10a) && bVar1) {
        u32 t2         = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = t2;
        iVar2          = (u16) (((u32) t2 << 16) >> 31) == 0;
    }
    (void) iVar4;
    func_ov002_0217582c(param_1, 0, 0x1ff, 1, 1, 1, 1, iVar2, 0x30, 0, 3, 0);
}
