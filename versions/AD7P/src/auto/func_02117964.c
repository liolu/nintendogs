/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020a0604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215bd78;
extern u8 data_0214a93c[];
extern u8 data_0214a948[];
extern u8 data_0214a954[];
extern u8 data_0214a970[];
extern u8 data_0214a988[];
extern u8 data_0214a9c0[];
extern u8 data_0214a994[];
extern u8 data_0214a9a8[];
extern u8 data_0214a9bc[];
extern u8 data_0214a8e4[];
extern u8 data_0214a8f0[];
extern u8 data_0214a8b8[];
extern u8 data_0214a8fc[];

extern void func_0210f2f4(s32 a);
extern u32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_02101fbc(void);
extern s32 func_02113510(s32 a);
extern s32 func_02113530(s32 a);
extern s32 func_021134f0(s32 a);
extern s32 func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101eac(s32 a, s32 b);
extern void func_02101a9c(s32 a, s32 b, s32 c);
extern u32 func_02109664(s16 a);
extern s32 func_0211712c(s32 a);
extern void func_021013e0(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s16 a);
extern void func_02112e50(s32 a, u8 *b, s32 c);
extern void func_02112fb4(s32 a, s32 b, s32 c);
extern void func_02112898(s32 a, s32 b);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020fc380(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_0210c080(void);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_021095d0(void);
extern void func_021080ac(void);
extern s32 func_02093744(void);

void func_02117964(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_0210f2f4(0x1c);
    if (*(s32 *) (*(u8 **) &data_0215bd78 + 0xa8) == 3) {
        func_0210f2f4(0x1a);
    }
    iVar4 = func_0210f21c(0x1c, data_0214a93c);
    iVar5 = func_0210f21c(0x1c, data_0214a948);
    iVar6 = func_0210f21c(0x1c, data_0214a954);
    iVar7 = func_0210f21c(0x1c, data_0214a970);
    iVar8 = func_0210f21c(0x1c, data_0214a988);
    func_0211376c(2, iVar4);
    func_021137a0(2, iVar5);
    func_021135ac(2, iVar6);
    func_02113550(2, iVar7);
    func_02113738(2, iVar8);
    *(s32 *) (*(u8 **) &data_0215bd78 + 0xc83c) = 1;
    *(s32 *) (*(u8 **) &data_0215bd78 + 0xc840) = 1;
    func_020fca68(0x1c, data_0214a994, data_0214a9a8, data_0214a9bc, data_0214a9c0);
    func_02112898(2, 2);
    *param_1 = 0;
    func_02101fbc();
    iVar4 = func_02113510(2);
    iVar5 = func_02113530(2);
    iVar6 = func_021134f0(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_02101b5c(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_0215bd78 + 0x4848));
        func_02101eac(iVar8, 0);
        func_02101a9c(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_02109664((s16) i);
        if (puVar9 != 0) {
            if (func_0211712c(i) != 0) {
                func_021013e0(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_021013e0(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_02112e50(2, ((u8 **) data_0214a8e4)[i], 1);
            func_02112e50(2, ((u8 **) data_0214a8f0)[i], 0);
            if (func_0211712c(i) != 0) {
                func_02112fb4(2, (u16) (i + 4), 2);
            }
        } else {
            func_02112e50(2, ((u8 **) data_0214a8e4)[i], 0);
            func_02112e50(2, ((u8 **) data_0214a8f0)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_0215bd78 + 0x53f8);
    func_020fc380((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020fc380((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020fc380((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020fc380((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020fc380((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_02112ea4(2, 0x1f, 0);
    iv = func_0210c080();
    func_02112e50(2, data_0214a8b8, iv);
    func_02112e50(2, data_0214a8fc, iv == 0);
    func_021095d0();
    func_021080ac();
    g  = (u32 *) *(u8 **) &data_0215bd78;
    iv = *(s32 *) ((u8 *) g + 0xa8);
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        goto Z4;
    }
    if (iv == 14) {
    }
    return;
Z0:
    iv = func_02093744();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_0215bd78 + 0x5038) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_0215bd78 + 0x5038) = 0;
    return;
Z4:
    *(s32 *) ((u8 *) g + 0x5038) = 0;
}
