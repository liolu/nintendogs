/* compiler: 1.2/base */
/* func_020df104 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02147034[];
extern u8 data_02147040[];
extern u8 data_0214704c[];
extern u8 data_02147068[];
extern u8 data_02147080[];
extern u8 data_0214708c[];
extern u8 data_021470a0[];
extern u8 data_021470b4[];
extern u8 data_021470b8[];
extern u8 data_02146fdc[];
extern u8 data_02146fe8[];
extern u8 data_02146fb0[];
extern u8 data_02146ff4[];

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x4f88];
    s32 unk_5034;
} Obj;

extern void func_020ff1b4(s32 a);
extern u32 func_020ff0dc(s32 a, u8 *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_020f2774(void);
extern s32 func_021032b0(s32 a);
extern s32 func_021032d0(s32 a);
extern s32 func_02103290(s32 a);
extern s32 func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f2664(s32 a, s32 b);
extern void func_020f2254(s32 a, s32 b, s32 c);
extern u32 func_020f9b80(s16 a);
extern s32 func_02106e6c(s32 a);
extern void func_020f1ba4(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s16 a);
extern void func_02102bc0(s32 a, u8 *b, s32 c);
extern void func_02102d24(s32 a, s32 b, s32 c);
extern void func_02102608(s32 a, s32 b);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ecdcc(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_020fc51c(void);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_020f9aec(void);
extern void func_020f85c8(void);
extern s32 func_020ce6b4(void);

void func_021076a4(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_020ff1b4(0x1c);
    if (*(s32 *) (*(u8 **) &data_02159eb4 + 0xa8) == 3) {
        func_020ff1b4(0x1a);
    }
    iVar4 = func_020ff0dc(0x1c, data_02147034);
    iVar5 = func_020ff0dc(0x1c, data_02147040);
    iVar6 = func_020ff0dc(0x1c, data_0214704c);
    iVar7 = func_020ff0dc(0x1c, data_02147068);
    iVar8 = func_020ff0dc(0x1c, data_02147080);
    func_0210350c(2, iVar4);
    func_02103540(2, iVar5);
    func_0210334c(2, iVar6);
    func_021032f0(2, iVar7);
    func_021034d8(2, iVar8);
    *(s32 *) (*(u8 **) &data_02159eb4 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02159eb4 + 0xc83c) = 1;
    func_020ed458(0x1c, data_0214708c, data_021470a0, data_021470b4, data_021470b8);
    func_02102608(2, 2);
    *param_1 = 0;
    func_020f2774();
    iVar4 = func_021032b0(2);
    iVar5 = func_021032d0(2);
    iVar6 = func_02103290(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_020f2314(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_02159eb4 + 0x4844));
        func_020f2664(iVar8, 0);
        func_020f2254(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_020f9b80((s16) i);
        if (puVar9 != 0) {
            if (func_02106e6c(i) != 0) {
                func_020f1ba4(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_020f1ba4(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_02102bc0(2, ((u8 **) data_02146fdc)[i], 1);
            func_02102bc0(2, ((u8 **) data_02146fe8)[i], 0);
            if (func_02106e6c(i) != 0) {
                func_02102d24(2, (u16) (i + 4), 2);
            }
        } else {
            func_02102bc0(2, ((u8 **) data_02146fdc)[i], 0);
            func_02102bc0(2, ((u8 **) data_02146fe8)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_02159eb4 + 0x53f4);
    func_020ecdcc((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020ecdcc((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020ecdcc((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020ecdcc((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020ecdcc((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_02102c14(2, 0x1f, 0);
    iv = func_020fc51c();
    func_02102bc0(2, data_02146fb0, iv);
    func_02102bc0(2, data_02146ff4, iv == 0);
    func_020f9aec();
    func_020f85c8();
    g  = (u32 *) *(u8 **) &data_02159eb4;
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
    *(s32 *) (*(u8 **) &data_02159eb4 + 0x5034) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_02159eb4 + 0x5034) = 0;
}
