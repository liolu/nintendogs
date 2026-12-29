/* compiler: 1.2/base */
/* func_02010aa8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern void func_0202c4b0(u8 *p);
extern s32 func_0202c720(u8 *p, s32 a, u32 b);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_020362b0(u8 *p, u32 a);
extern void func_02047c30(u8 *p, u32 v);

void func_0201a3c8(u8 *param_1) {
    u32 r4;
    u8 *iVar2;
    u32 uVar3;
    u8 *V;
    s32 t;
    s32 ret;

    func_0202c4b0(param_1);
    r4 = param_1[0xc6] != 0;
    if (r4 == 0) {
        goto E40;
    }
    r4 = func_0202c720(param_1, *(s16 *) (param_1 + 242), param_1[0xc7]) != 0;
E40:
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 == 0) {
        goto Z;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (iVar2 + 144)) {
        case 4:
            if ((s8) param_1[0xa4] != 5 && (s8) param_1[0xa4] != 4) {
                *(u32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if ((s8) param_1[0xa4] != 5 && (s8) param_1[0xa4] != 4) {
                *(u32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    t = func_ov002_02192cd8(param_1);
    goto C;
Z:
    t = 0;
C:
    ret = 0;
    if (t != 0) {
        ret = 1;
        goto L108;
    }
    if (func_02032064(param_1, 5, 0) != 0) {
        ret = 1;
        goto L108;
    }
    if (r4 != 0) {
        goto L104;
    }
    if (func_020362b0(param_1, 5) != 0) {
        ret = 1;
        goto L108;
    }
L104:
    ret = 0;
L108:
    if (ret != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    V          = *(u8 **) &data_0214a674;
    uVar3      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 100) >> 16) == 0) {
        func_02047c30(param_1, 141);
    }
}
