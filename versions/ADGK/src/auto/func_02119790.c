/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020a1478 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215ec98;
extern u8 data_0214d860[];
extern u8 data_0214d86c[];
extern u8 data_0214d878[];
extern u8 data_0214d894[];
extern u8 data_0214d8ac[];
extern u8 data_0214d8e4[];
extern u8 data_0214d8b8[];
extern u8 data_0214d8cc[];
extern u8 data_0214d8e0[];
extern u8 data_0214d808[];
extern u8 data_0214d814[];
extern u8 data_0214d7dc[];
extern u8 data_0214d820[];

extern void func_02111298(s32 a);
extern u32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_02102b20(void);
extern s32 func_02115358(s32 a);
extern s32 func_02115378(s32 a);
extern s32 func_02115338(s32 a);
extern s32 func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02102a10(s32 a, s32 b);
extern void func_02102600(s32 a, s32 b, s32 c);
extern u32 func_0210a0b8(s16 a);
extern s32 func_02118f60(s32 a);
extern void func_02101f44(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffd77c(s16 a);
extern void func_02114c98(s32 a, u8 *b, s32 c);
extern void func_02114dfc(s32 a, s32 b, s32 c);
extern void func_021146e0(s32 a, s32 b);
extern void func_020fd7e4(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020fd13c(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_0210cad4(void);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_0210a024(void);
extern void func_02108b00(void);
extern s32 func_020946e8(void);

void func_02119790(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_02111298(0x1c);
    if (*(s32 *) (*(u8 **) &data_0215ec98 + 0xa8) == 3) {
        func_02111298(0x1a);
    }
    iVar4 = func_021111c0(0x1c, data_0214d860);
    iVar5 = func_021111c0(0x1c, data_0214d86c);
    iVar6 = func_021111c0(0x1c, data_0214d878);
    iVar7 = func_021111c0(0x1c, data_0214d894);
    iVar8 = func_021111c0(0x1c, data_0214d8ac);
    func_021155b4(2, iVar4);
    func_021155e8(2, iVar5);
    func_021153f4(2, iVar6);
    func_02115398(2, iVar7);
    func_02115580(2, iVar8);
    *(s32 *) (*(u8 **) &data_0215ec98 + 0xc844) = 1;
    *(s32 *) (*(u8 **) &data_0215ec98 + 0xc848) = 1;
    func_020fd7e4(0x1c, data_0214d8b8, data_0214d8cc, data_0214d8e0, data_0214d8e4);
    func_021146e0(2, 2);
    *param_1 = 0;
    func_02102b20();
    iVar4 = func_02115358(2);
    iVar5 = func_02115378(2);
    iVar6 = func_02115338(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_021026c0(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_0215ec98 + 0x4848));
        func_02102a10(iVar8, 0);
        func_02102600(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_0210a0b8((s16) i);
        if (puVar9 != 0) {
            if (func_02118f60(i) != 0) {
                func_02101f44(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_02101f44(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffd77c((s16) i) != 0) {
            func_02114c98(2, ((u8 **) data_0214d808)[i], 1);
            func_02114c98(2, ((u8 **) data_0214d814)[i], 0);
            if (func_02118f60(i) != 0) {
                func_02114dfc(2, (u16) (i + 4), 2);
            }
        } else {
            func_02114c98(2, ((u8 **) data_0214d808)[i], 0);
            func_02114c98(2, ((u8 **) data_0214d814)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_0215ec98 + 0x5400);
    func_020fd13c((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020fd13c((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020fd13c((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020fd13c((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020fd13c((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_02114cec(2, 0x1f, 0);
    iv = func_0210cad4();
    func_02114c98(2, data_0214d7dc, iv);
    func_02114c98(2, data_0214d820, iv == 0);
    func_0210a024();
    func_02108b00();
    g  = (u32 *) *(u8 **) &data_0215ec98;
    iv = *(s32 *) ((u8 *) g + 0xa8);
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        goto Z4;
    }
    return;
Z0:
    iv = func_020946e8();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_0215ec98 + 0x5040) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_0215ec98 + 0x5040) = 0;
    return;
Z4:
    *(s32 *) ((u8 *) g + 0x5040) = 0;
}
