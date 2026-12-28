/* compiler: 1.2/base */
/* func_02117220 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02146c08[];
extern u8 data_02146c14[];
extern u8 data_02146c20[];
extern u8 data_02146c3c[];
extern u8 data_02146c54[];
extern u8 data_02146c60[];
extern u8 data_02146c74[];
extern u8 data_02146c88[];
extern u8 data_02146c8c[];
extern u8 data_02146bb0[];
extern u8 data_02146bbc[];
extern u8 data_02146b84[];
extern u8 data_02146bc8[];

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x4f88];
    s32 unk_5034;
} Obj;

extern void func_020e7f9c(s32 a);
extern u32 func_020e7ec4(s32 a, u8 *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020ec2c0(s32 a, s32 b);
extern void func_020db55c(void);
extern s32 func_020ec098(s32 a);
extern s32 func_020ec0b8(s32 a);
extern s32 func_020ec078(s32 a);
extern s32 func_020db0fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020db44c(s32 a, s32 b);
extern void func_020db03c(s32 a, s32 b, s32 c);
extern u32 func_020e2968(s16 a);
extern s32 func_020efc54(s32 a);
extern void func_020da98c(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s16 a);
extern void func_020eb9a8(s32 a, u8 *b, s32 c);
extern void func_020ebb0c(s32 a, s32 b, s32 c);
extern void func_020eb3f0(s32 a, s32 b);
extern void func_020d6240(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020d5bb4(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_020e5304(void);
extern void func_020eb9fc(s32 a, s32 b, s32 c);
extern void func_020e28d4(void);
extern void func_020e13b0(void);
extern s32 func_020ce6b4(void);

void func_020f048c(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_020e7f9c(0x1c);
    if (*(s32 *) (*(u8 **) &data_02159e70 + 0xa8) == 3) {
        func_020e7f9c(0x1a);
    }
    iVar4 = func_020e7ec4(0x1c, data_02146c08);
    iVar5 = func_020e7ec4(0x1c, data_02146c14);
    iVar6 = func_020e7ec4(0x1c, data_02146c20);
    iVar7 = func_020e7ec4(0x1c, data_02146c3c);
    iVar8 = func_020e7ec4(0x1c, data_02146c54);
    func_020ec2f4(2, iVar4);
    func_020ec328(2, iVar5);
    func_020ec134(2, iVar6);
    func_020ec0d8(2, iVar7);
    func_020ec2c0(2, iVar8);
    *(s32 *) (*(u8 **) &data_02159e70 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02159e70 + 0xc83c) = 1;
    func_020d6240(0x1c, data_02146c60, data_02146c74, data_02146c88, data_02146c8c);
    func_020eb3f0(2, 2);
    *param_1 = 0;
    func_020db55c();
    iVar4 = func_020ec098(2);
    iVar5 = func_020ec0b8(2);
    iVar6 = func_020ec078(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_020db0fc(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_02159e70 + 0x4844));
        func_020db44c(iVar8, 0);
        func_020db03c(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_020e2968((s16) i);
        if (puVar9 != 0) {
            if (func_020efc54(i) != 0) {
                func_020da98c(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_020da98c(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_020eb9a8(2, ((u8 **) data_02146bb0)[i], 1);
            func_020eb9a8(2, ((u8 **) data_02146bbc)[i], 0);
            if (func_020efc54(i) != 0) {
                func_020ebb0c(2, (u16) (i + 4), 2);
            }
        } else {
            func_020eb9a8(2, ((u8 **) data_02146bb0)[i], 0);
            func_020eb9a8(2, ((u8 **) data_02146bbc)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_02159e70 + 0x53f4);
    func_020d5bb4((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020d5bb4((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020d5bb4((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020d5bb4((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020d5bb4((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_020eb9fc(2, 0x1f, 0);
    iv = func_020e5304();
    func_020eb9a8(2, data_02146b84, iv);
    func_020eb9a8(2, data_02146bc8, iv == 0);
    func_020e28d4();
    func_020e13b0();
    g  = (u32 *) *(u8 **) &data_02159e70;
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
    *(s32 *) (*(u8 **) &data_02159e70 + 0x5034) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_02159e70 + 0x5034) = 0;
}
