/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060368 from projets/children-of-mana/src/auto/func_02060368.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_0213e48c;
extern u8 *func_02070500(void);
extern s32 func_0206e648(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e714(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e454(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e6ac(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e250(u8 *p, u16 *a, u32 b);
extern s32 func_0206dfe8(u8 *p, u16 *a, u32 b);
extern s32 func_0206e4f8(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e3b4(u8 *p, s32 x, u16 *a, u32 b);
extern void func_0206f924(u16 *a, u32 v, s32 z);
s32 func_0206fe94(u16 *param_1, u32 param_2) {
    u8 *p5;
    s32 x;
    s32 i;

    p5 = func_02070500();
    x  = data_0213e48c;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0206e648(p5, x, param_1, param_2)) {
            data_0213e48c = x;
            return;
        }
        if (func_0206e714(p5, x, param_1, param_2)) {
            data_0213e48c = x;
            return;
        }
        if (func_0206e454(p5, x, param_1, param_2)) {
            data_0213e48c = x;
            return;
        }
        if (func_0206e6ac(p5, x, param_1, param_2)) {
            data_0213e48c = x;
            return;
        }
        if (x == data_0213e48c) {
            break;
        }
    }
    if (func_0206e250(p5, param_1, param_2)) {
        return;
    }
    if (func_0206dfe8(p5, param_1, param_2)) {
        return;
    }
    x = data_0213e48c;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0206e4f8(p5, x, param_1, param_2)) {
            data_0213e48c = x;
            return;
        }
        if (x == data_0213e48c) {
            break;
        }
    }
    for (i = 1; i < 16; i++) {
        if (func_0206e3b4(p5, i, param_1, param_2)) {
            return;
        }
    }
    func_0206f924(param_1, 0xfffe, 0);
}
