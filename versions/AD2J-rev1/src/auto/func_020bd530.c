/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02117228 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern u8 data_021408d8[];
extern u8 data_021408e4[];
extern u8 data_021408f0[];
extern u8 data_0214090c[];
extern u8 data_02140924[];
extern u8 data_0214095c[];
extern u8 data_02140930[];
extern u8 data_02140944[];
extern u8 data_02140958[];
extern u8 data_02140880[];
extern u8 data_0214088c[];
extern u8 data_02140854[];
extern u8 data_02140898[];

extern void func_020b50fc(s32 a);
extern u32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020a8ec4(void);
extern s32 func_020b9184(s32 a);
extern s32 func_020b91a0(s32 a);
extern s32 func_020b9168(s32 a);
extern s32 func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8db4(s32 a, s32 b);
extern void func_020a89a4(s32 a, s32 b, s32 c);
extern u32 func_020afc94(s16 a);
extern s32 func_020bccf8(s32 a);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffda04(s16 a);
extern void func_020b8ab8(s32 a, u8 *b, s32 c);
extern void func_020b8c1c(s32 a, s32 b, s32 c);
extern void func_020b8510(s32 a, s32 b);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020a36f8(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_020b24e4(void);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020afc00(void);
extern void func_020ae734(void);
extern s32 func_020c8f04(void);

void func_020bd530(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_020b50fc(0x1c);
    if (*(s32 *) (*(u8 **) &data_02153740 + 0xa8) == 3) {
        func_020b50fc(0x1a);
    }
    iVar4 = func_020b5024(0x1c, data_021408d8);
    iVar5 = func_020b5024(0x1c, data_021408e4);
    iVar6 = func_020b5024(0x1c, data_021408f0);
    iVar7 = func_020b5024(0x1c, data_0214090c);
    iVar8 = func_020b5024(0x1c, data_02140924);
    func_020b93d4(2, iVar4);
    func_020b9408(2, iVar5);
    func_020b9218(2, iVar6);
    func_020b91bc(2, iVar7);
    func_020b93a0(2, iVar8);
    *(s32 *) (*(u8 **) &data_02153740 + 0xb4a8) = 1;
    *(s32 *) (*(u8 **) &data_02153740 + 0xb4ac) = 1;
    func_020a3c40(0x1c, data_02140930, data_02140944, data_02140958, data_0214095c);
    func_020b8510(2, 2);
    *param_1 = 0;
    func_020a8ec4();
    iVar4 = func_020b9184(2);
    iVar5 = func_020b91a0(2);
    iVar6 = func_020b9168(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_020a8a64(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_02153740 + 0x34b4));
        func_020a8db4(iVar8, 0);
        func_020a89a4(0, iVar8, 0xe);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_020afc94((s16) i);
        if (puVar9 != 0) {
            if (func_020bccf8(i) != 0) {
                func_020a82fc(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_020a82fc(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffda04((s16) i) != 0) {
            func_020b8ab8(2, ((u8 **) data_02140880)[i], 1);
            func_020b8ab8(2, ((u8 **) data_0214088c)[i], 0);
            if (func_020bccf8(i) != 0) {
                func_020b8c1c(2, (u16) (i + 4), 2);
            }
        } else {
            func_020b8ab8(2, ((u8 **) data_02140880)[i], 0);
            func_020b8ab8(2, ((u8 **) data_0214088c)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_02153740 + 0x4064);
    func_020a36f8((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020a36f8((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020a36f8((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020a36f8((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020a36f8((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_020b8b0c(2, 0x1f, 0);
    iv = func_020b24e4();
    func_020b8ab8(2, data_02140854, iv);
    func_020b8ab8(2, data_02140898, iv == 0);
    func_020afc00();
    func_020ae734();
    g  = (u32 *) *(u8 **) &data_02153740;
    iv = *(s32 *) ((u8 *) g + 0xa8);
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        goto Z4;
    }
    if (iv == 0xe) {
    }
    return;
Z0:
    iv = func_020c8f04();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_02153740 + 0x3ca4) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_02153740 + 0x3ca4) = 0;
    return;
Z4:
    *(s32 *) ((u8 *) g + 0x3ca4) = 0;
}
