/* compiler: 1.2/base */
/* func_020f5c58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02144e84, data_02144ec0, data_02144ed4, data_02144ee8, data_02144f04, data_02144f18, data_02144f30,
    data_02144f44, data_02144f58, data_02144f74, data_02144f88, data_02144fa0, data_02144fb4, data_02144fc8, data_02144fe4,
    data_02144ff8, data_02145010, data_02145028, data_02145040, data_02145044, data_0214505c, data_02145074, data_0214508c,
    data_02145090, data_021450a8, data_021450c0, data_021450d8, data_021450dc, data_02154940;
extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, u32 b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f446c(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_020f41ac(s32 a);
extern void func_020e5c04(void);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020d9580(s32 a);

void func_020f5c58(s32 *param_1) {
    s32 file;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;

    param_1[10] = 0;
    param_1[1]  = 0;
    *param_1    = 3;
    *param_1    = 2;
    switch (*param_1) {
        case 2:
            file = 0x46;
            break;
        case 0:
            file = 0x44;
            break;
        case 1:
            file = 0x45;
            break;
    }
    func_020eb2b4(file);
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    switch (*param_1) {
        case 0:
            a = func_020eb1dc(file, (u32) &data_02144ec0);
            b = func_020eb1dc(file, (u32) &data_02144ed4);
            c = func_020eb1dc(file, (u32) &data_02144ee8);
            d = func_020eb1dc(file, (u32) &data_02144f04);
            e = func_020eb1dc(file, (u32) &data_02144f18);
            break;
        case 1:
            a = func_020eb1dc(file, (u32) &data_02144f30);
            b = func_020eb1dc(file, (u32) &data_02144f44);
            c = func_020eb1dc(file, (u32) &data_02144f58);
            d = func_020eb1dc(file, (u32) &data_02144f74);
            e = func_020eb1dc(file, (u32) &data_02144f88);
            break;
        case 2:
            a = func_020eb1dc(file, (u32) &data_02144fa0);
            b = func_020eb1dc(file, (u32) &data_02144fb4);
            c = func_020eb1dc(file, (u32) &data_02144fc8);
            d = func_020eb1dc(file, (u32) &data_02144fe4);
            e = func_020eb1dc(file, (u32) &data_02144ff8);
            break;
    }
    func_020ef69c(2, a);
    func_020ef6c8(2, b);
    func_020ef4f8(2, c);
    func_020ef670(2, d);
    func_020ef4a4(2, e);
    *(s32 *) (*(u8 **) &data_02154940 + 0xb65c) = 1;
    *(s32 *) (*(u8 **) &data_02154940 + 0xb660) = 1;
    switch (*param_1) {
        case 0:
            func_020d9c9c(file, (u32) &data_02145010, (u32) &data_02145028, (u32) &data_02145040, (u32) &data_02145044);
            break;
        case 1:
            func_020d9c9c(file, (u32) &data_0214505c, (u32) &data_02145074, (u32) &data_0214508c, (u32) &data_02145090);
            break;
        case 2:
            func_020d9c9c(file, (u32) &data_021450a8, (u32) &data_021450c0, (u32) &data_021450d8, (u32) &data_021450dc);
            break;
    }
    func_020f446c((s32) param_1 + 8, 2, (u32) &data_02144e84, 1, (s16) 0x11b, 0, 0xf);
    func_020f41ac((s32) (param_1 + 2));
    func_020e5c04();
    *(s32 *) (*(u8 **) &data_02154940 + 0xff80) = 0;
    func_020eee24(2, 0, 1);
    func_020eee24(2, 1, 1);
    func_020d9580(0);
}
