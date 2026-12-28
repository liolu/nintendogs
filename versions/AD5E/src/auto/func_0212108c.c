/* compiler: 1.2/base */
/* func_02117220 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02149cc0[];
extern u8 data_02149ccc[];
extern u8 data_02149cd8[];
extern u8 data_02149cf4[];
extern u8 data_02149d0c[];
extern u8 data_02149d18[];
extern u8 data_02149d2c[];
extern u8 data_02149d40[];
extern u8 data_02149d44[];
extern u8 data_02149c68[];
extern u8 data_02149c74[];
extern u8 data_02149c3c[];
extern u8 data_02149c80[];

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x4f88];
    s32 unk_5034;
} Obj;

extern void func_02118b9c(s32 a);
extern u32 func_02118ac4(s32 a, u8 *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_0211cec0(s32 a, s32 b);
extern void func_0210c15c(void);
extern s32 func_0211cc98(s32 a);
extern s32 func_0211ccb8(s32 a);
extern s32 func_0211cc78(s32 a);
extern s32 func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210c04c(s32 a, s32 b);
extern void func_0210bc3c(s32 a, s32 b, s32 c);
extern u32 func_02113568(s16 a);
extern s32 func_02120854(s32 a);
extern void func_0210b58c(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s16 a);
extern void func_0211c5a8(s32 a, u8 *b, s32 c);
extern void func_0211c70c(s32 a, s32 b, s32 c);
extern void func_0211bff0(s32 a, s32 b);
extern void func_02106e40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_021067b4(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_02115f04(void);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_021134d4(void);
extern void func_02111fb0(void);
extern s32 func_020ce6b4(void);

void func_0212108c(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_02118b9c(0x1c);
    if (*(s32 *) (*(u8 **) &data_02159f08 + 0xa8) == 3) {
        func_02118b9c(0x1a);
    }
    iVar4 = func_02118ac4(0x1c, data_02149cc0);
    iVar5 = func_02118ac4(0x1c, data_02149ccc);
    iVar6 = func_02118ac4(0x1c, data_02149cd8);
    iVar7 = func_02118ac4(0x1c, data_02149cf4);
    iVar8 = func_02118ac4(0x1c, data_02149d0c);
    func_0211cef4(2, iVar4);
    func_0211cf28(2, iVar5);
    func_0211cd34(2, iVar6);
    func_0211ccd8(2, iVar7);
    func_0211cec0(2, iVar8);
    *(s32 *) (*(u8 **) &data_02159f08 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02159f08 + 0xc83c) = 1;
    func_02106e40(0x1c, data_02149d18, data_02149d2c, data_02149d40, data_02149d44);
    func_0211bff0(2, 2);
    *param_1 = 0;
    func_0210c15c();
    iVar4 = func_0211cc98(2);
    iVar5 = func_0211ccb8(2);
    iVar6 = func_0211cc78(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_0210bcfc(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_02159f08 + 0x4844));
        func_0210c04c(iVar8, 0);
        func_0210bc3c(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_02113568((s16) i);
        if (puVar9 != 0) {
            if (func_02120854(i) != 0) {
                func_0210b58c(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_0210b58c(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_0211c5a8(2, ((u8 **) data_02149c68)[i], 1);
            func_0211c5a8(2, ((u8 **) data_02149c74)[i], 0);
            if (func_02120854(i) != 0) {
                func_0211c70c(2, (u16) (i + 4), 2);
            }
        } else {
            func_0211c5a8(2, ((u8 **) data_02149c68)[i], 0);
            func_0211c5a8(2, ((u8 **) data_02149c74)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_02159f08 + 0x53f4);
    func_021067b4((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_021067b4((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_021067b4((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_021067b4((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_021067b4((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_0211c5fc(2, 0x1f, 0);
    iv = func_02115f04();
    func_0211c5a8(2, data_02149c3c, iv);
    func_0211c5a8(2, data_02149c80, iv == 0);
    func_021134d4();
    func_02111fb0();
    g  = (u32 *) *(u8 **) &data_02159f08;
    iv = ((Obj *) g)->unk_a8;
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        ((Obj *) g)->unk_5034 = 0;
    }
    return;
Z0:
    iv = func_020ce6b4();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_02159f08 + 0x5034) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_02159f08 + 0x5034) = 0;
}
