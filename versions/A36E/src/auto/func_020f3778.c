/* compiler: 1.2/base */
/* func_02117220 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_021448cc[];
extern u8 data_021448d8[];
extern u8 data_021448e4[];
extern u8 data_02144900[];
extern u8 data_02144918[];
extern u8 data_02144950[];
extern u8 data_02144924[];
extern u8 data_02144938[];
extern u8 data_0214494c[];
extern u8 data_02144874[];
extern u8 data_02144880[];
extern u8 data_02144848[];
extern u8 data_0214488c[];

extern void func_020eb2b4(s32 a);
extern u32 func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020deef0(void);
extern s32 func_020ef46c(s32 a);
extern s32 func_020ef488(s32 a);
extern s32 func_020ef450(s32 a);
extern s32 func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020dede0(s32 a, s32 b);
extern void func_020de9d0(s32 a, s32 b, s32 c);
extern u32 func_020e5d5c(s16 a);
extern s32 func_020f2ff8(s32 a);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s16 a);
extern void func_020eedd0(s32 a, u8 *b, s32 c);
extern void func_020eef24(s32 a, s32 b, s32 c);
extern void func_020ee830(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020d9754(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_020e86b0(void);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020e5cc8(void);
extern void func_020e47fc(void);
extern s32 func_02090d0c(void);

void func_020f3778(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_020eb2b4(0x1c);
    if (*(s32 *) (*(u8 **) &data_02154940 + 0xa8) == 3) {
        func_020eb2b4(0x1a);
    }
    iVar4 = func_020eb1dc(0x1c, data_021448cc);
    iVar5 = func_020eb1dc(0x1c, data_021448d8);
    iVar6 = func_020eb1dc(0x1c, data_021448e4);
    iVar7 = func_020eb1dc(0x1c, data_02144900);
    iVar8 = func_020eb1dc(0x1c, data_02144918);
    func_020ef69c(2, iVar4);
    func_020ef6c8(2, iVar5);
    func_020ef4f8(2, iVar6);
    func_020ef4a4(2, iVar7);
    func_020ef670(2, iVar8);
    *(s32 *) (*(u8 **) &data_02154940 + 0xb65c) = 1;
    *(s32 *) (*(u8 **) &data_02154940 + 0xb660) = 1;
    func_020d9c9c(0x1c, data_02144924, data_02144938, data_0214494c, data_02144950);
    func_020ee830(2, 2);
    *param_1 = 0;
    func_020deef0();
    iVar4 = func_020ef46c(2);
    iVar5 = func_020ef488(2);
    iVar6 = func_020ef450(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_020dea90(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_02154940 + 0x3668));
        func_020dede0(iVar8, 0);
        func_020de9d0(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_020e5d5c((s16) i);
        if (puVar9 != 0) {
            if (func_020f2ff8(i) != 0) {
                func_020de324(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_020de324(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_020eedd0(2, ((u8 **) data_02144874)[i], 1);
            func_020eedd0(2, ((u8 **) data_02144880)[i], 0);
            if (func_020f2ff8(i) != 0) {
                func_020eef24(2, (u16) (i + 4), 2);
            }
        } else {
            func_020eedd0(2, ((u8 **) data_02144874)[i], 0);
            func_020eedd0(2, ((u8 **) data_02144880)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_02154940 + 0x4218);
    func_020d9754((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020d9754((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020d9754((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020d9754((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020d9754((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_020eee24(2, 0x1f, 0);
    iv = func_020e86b0();
    func_020eedd0(2, data_02144848, iv);
    func_020eedd0(2, data_0214488c, iv == 0);
    func_020e5cc8();
    func_020e47fc();
    g  = (u32 *) *(u8 **) &data_02154940;
    iv = *(s32 *) ((u8 *) g + 0xa8);
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        goto Z4;
    }
    if (iv == 14) {
        *(s32 *) ((u8 *) g + 0x3e58) = 0;
    }
    return;
Z0:
    iv = func_02090d0c();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_02154940 + 0x3e58) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_02154940 + 0x3e58) = 0;
    return;
Z4:
    *(s32 *) ((u8 *) g + 0x3e58) = 0;
}
