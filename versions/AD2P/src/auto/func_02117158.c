/* compiler: 1.2/base */
/* func_020add64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214a04c[];
extern u8 data_0214a058[];
extern u8 data_0214a064[];
extern u8 data_0214a080[];
extern u8 data_0214a098[];
extern u8 data_0214a0a4[];
extern u8 data_0214a0b8[];
extern u8 data_0214a0cc[];
extern u8 data_0214a0d0[];
extern u8 data_02149ff4[];
extern u8 data_0214a000[];
extern u8 data_02149fc8[];
extern u8 data_0214a00c[];

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x4f88];
    s32 unk_5034;
} Obj;

extern void func_0210ea8c(s32 a);
extern u32 func_0210e9b4(s32 a, u8 *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02101d3c(void);
extern s32 func_02112d04(s32 a);
extern s32 func_02112d24(s32 a);
extern s32 func_02112ce4(s32 a);
extern s32 func_021018dc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101c2c(s32 a, s32 b);
extern void func_0210181c(s32 a, s32 b, s32 c);
extern u32 func_021093d8(s16 a);
extern s32 func_02116920(s32 a);
extern void func_02101160(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s16 a);
extern void func_02112614(s32 a, u8 *b, s32 c);
extern void func_02112778(s32 a, s32 b, s32 c);
extern void func_0211203c(s32 a, s32 b);
extern void func_020fc7c8(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020fc0e0(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_0210bdf4(void);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_02109344(void);
extern void func_02107e20(void);
extern s32 func_02093590(void);

void func_02117158(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_0210ea8c(0x1c);
    if (*(s32 *) (*(u8 **) &data_0215bca8 + 0xa8) == 3) {
        func_0210ea8c(0x1a);
    }
    iVar4 = func_0210e9b4(0x1c, data_0214a04c);
    iVar5 = func_0210e9b4(0x1c, data_0214a058);
    iVar6 = func_0210e9b4(0x1c, data_0214a064);
    iVar7 = func_0210e9b4(0x1c, data_0214a080);
    iVar8 = func_0210e9b4(0x1c, data_0214a098);
    func_02112f60(2, iVar4);
    func_02112f94(2, iVar5);
    func_02112da0(2, iVar6);
    func_02112d44(2, iVar7);
    func_02112f2c(2, iVar8);
    *(s32 *) (*(u8 **) &data_0215bca8 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_0215bca8 + 0xc83c) = 1;
    func_020fc7c8(0x1c, data_0214a0a4, data_0214a0b8, data_0214a0cc, data_0214a0d0);
    func_0211203c(2, 2);
    *param_1 = 0;
    func_02101d3c();
    iVar4 = func_02112d04(2);
    iVar5 = func_02112d24(2);
    iVar6 = func_02112ce4(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_021018dc(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_0215bca8 + 0x4844));
        func_02101c2c(iVar8, 0);
        func_0210181c(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_021093d8((s16) i);
        if (puVar9 != 0) {
            if (func_02116920(i) != 0) {
                func_02101160(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_02101160(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_02112614(2, ((u8 **) data_02149ff4)[i], 1);
            func_02112614(2, ((u8 **) data_0214a000)[i], 0);
            if (func_02116920(i) != 0) {
                func_02112778(2, (u16) (i + 4), 2);
            }
        } else {
            func_02112614(2, ((u8 **) data_02149ff4)[i], 0);
            func_02112614(2, ((u8 **) data_0214a000)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_0215bca8 + 0x53f4);
    func_020fc0e0((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020fc0e0((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020fc0e0((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020fc0e0((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020fc0e0((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_02112668(2, 0x1f, 0);
    iv = func_0210bdf4();
    func_02112614(2, data_02149fc8, iv);
    func_02112614(2, data_0214a00c, iv == 0);
    func_02109344();
    func_02107e20();
    g  = (u32 *) *(u8 **) &data_0215bca8;
    iv = ((Obj *) g)->unk_a8;
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        ((Obj *) g)->unk_5034 = 0;
    }
    return;
Z0:
    iv = func_02093590();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_0215bca8 + 0x5034) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_0215bca8 + 0x5034) = 0;
}
