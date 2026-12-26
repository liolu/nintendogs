/* compiler: 1.2/base */
/* func_02070ee4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02150774;
extern u32 data_02150770;
extern u32 data_021507dc;
extern u32 data_02150778;
extern void func_020801f4(u32 a, u32 b);
extern void func_0207fe78(u32 a, u8 *b, u32 c, u8 *d);

void func_02071254(u8 *param_1) {
    u32 uVar8;
    u32 uVar7;
    s32 iVar6;
    s32 iVar3;
    u8 *base;
    u8 *e;
    u32 k;
    s32 t;
    iVar6 = *(u32 *) (param_1 + 0x14) / *(u32 *) (param_1 + 0x2c);
    iVar3 = iVar6 * *(s32 *) (param_1 + 0x18);
    uVar8 = *(s32 *) (param_1 + 0xc) + iVar3;
    uVar7 = *(s32 *) (param_1 + 0x10) + iVar3;
    if (data_02150774 != 0) {
        k                        = data_02150770;
        base                     = (u8 *) &data_021507dc;
        *(u32 *) (base + k * 20) = (u32) param_1;
        e                        = base + k * 20;
        *(s32 *) (e + 4)         = iVar6;
        *(s32 *) (e + 8)         = iVar3;
        *(u32 *) (e + 0xc)       = uVar8;
        *(u32 *) (e + 0x10)      = uVar7;
        func_0207fe78((u32) &data_02150778, e, 0, base);
        t             = data_02150770 + 1;
        data_02150770 = t;
        if (t >= 8) {
            data_02150770 = 0;
        }
    } else {
        func_020801f4(uVar8, iVar6);
        func_020801f4(uVar7, iVar6);
        ((void (*)(u32, u32, s32, s32, s32)) * (u32 *) (param_1 + 0x30))(uVar8, uVar7, iVar6, *(s32 *) (param_1 + 8),
                                                                         *(s32 *) (param_1 + 0x34));
    }
    *(s32 *) (param_1 + 0x18) = *(s32 *) (param_1 + 0x18) + 1;
    if (*(s32 *) (param_1 + 0x18) >= *(s32 *) (param_1 + 0x2c)) {
        *(u32 *) (param_1 + 0x18) = 0;
    }
}
