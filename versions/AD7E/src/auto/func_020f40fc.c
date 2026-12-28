/* compiler: 1.2/base */
/* func_02117220 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215b8b4;
extern u8 data_021478c8[];
extern u8 data_021478d4[];
extern u8 data_021478e0[];
extern u8 data_021478fc[];
extern u8 data_02147914[];
extern u8 data_0214794c[];
extern u8 data_02147920[];
extern u8 data_02147934[];
extern u8 data_02147948[];
extern u8 data_02147870[];
extern u8 data_0214787c[];
extern u8 data_02147844[];
extern u8 data_02147888[];

extern void func_020eba8c(s32 a);
extern u32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020de7a0(void);
extern s32 func_020efca8(s32 a);
extern s32 func_020efcc8(s32 a);
extern s32 func_020efc88(s32 a);
extern s32 func_020de340(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de690(s32 a, s32 b);
extern void func_020de280(s32 a, s32 b, s32 c);
extern u32 func_020e5dfc(s16 a);
extern s32 func_020f38c4(s32 a);
extern void func_020ddbc4(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s16 a);
extern void func_020ef5e8(s32 a, u8 *b, s32 c);
extern void func_020ef74c(s32 a, s32 b, s32 c);
extern void func_020ef030(s32 a, s32 b);
extern void func_020d924c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020d8ba4(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_020e8818(void);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020e5d68(void);
extern void func_020e4844(void);
extern s32 func_020ba2ec(void);

void func_020f40fc(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_020eba8c(0x1c);
    if (*(s32 *) (*(u8 **) &data_0215b8b4 + 0xa8) == 3) {
        func_020eba8c(0x1a);
    }
    iVar4 = func_020eb9b4(0x1c, data_021478c8);
    iVar5 = func_020eb9b4(0x1c, data_021478d4);
    iVar6 = func_020eb9b4(0x1c, data_021478e0);
    iVar7 = func_020eb9b4(0x1c, data_021478fc);
    iVar8 = func_020eb9b4(0x1c, data_02147914);
    func_020eff04(2, iVar4);
    func_020eff38(2, iVar5);
    func_020efd44(2, iVar6);
    func_020efce8(2, iVar7);
    func_020efed0(2, iVar8);
    *(s32 *) (*(u8 **) &data_0215b8b4 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_0215b8b4 + 0xc83c) = 1;
    func_020d924c(0x1c, data_02147920, data_02147934, data_02147948, data_0214794c);
    func_020ef030(2, 2);
    *param_1 = 0;
    func_020de7a0();
    iVar4 = func_020efca8(2);
    iVar5 = func_020efcc8(2);
    iVar6 = func_020efc88(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_020de340(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_0215b8b4 + 0x4844));
        func_020de690(iVar8, 0);
        func_020de280(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_020e5dfc((s16) i);
        if (puVar9 != 0) {
            if (func_020f38c4(i) != 0) {
                func_020ddbc4(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_020ddbc4(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_020ef5e8(2, ((u8 **) data_02147870)[i], 1);
            func_020ef5e8(2, ((u8 **) data_0214787c)[i], 0);
            if (func_020f38c4(i) != 0) {
                func_020ef74c(2, (u16) (i + 4), 2);
            }
        } else {
            func_020ef5e8(2, ((u8 **) data_02147870)[i], 0);
            func_020ef5e8(2, ((u8 **) data_0214787c)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_0215b8b4 + 0x53f4);
    func_020d8ba4((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020d8ba4((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020d8ba4((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020d8ba4((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020d8ba4((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_020ef63c(2, 0x1f, 0);
    iv = func_020e8818();
    func_020ef5e8(2, data_02147844, iv);
    func_020ef5e8(2, data_02147888, iv == 0);
    func_020e5d68();
    func_020e4844();
    g  = (u32 *) *(u8 **) &data_0215b8b4;
    iv = *(s32 *) ((u8 *) g + 0xa8);
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        goto Z4;
    }
    if (iv == 14) {
        *(s32 *) ((u8 *) g + 0x5034) = 0;
    }
    return;
Z0:
    iv = func_020ba2ec();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_0215b8b4 + 0x5034) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_0215b8b4 + 0x5034) = 0;
    return;
Z4:
    *(s32 *) ((u8 *) g + 0x5034) = 0;
}
