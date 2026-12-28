/* compiler: 1.2/base */
/* func_021063c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213e7b4[];
extern u8 *data_021554a8;
extern u8 *data_021569e4;
extern u8 data_0212fa84[];
extern u8 *data_021554b0;
extern u8 data_02155524[];
extern u8 data_0215563c[];
extern u8 *data_0215553c;
extern u8 *data_021554e8;

extern u32 func_02102efc(void);
extern s16 *func_020c79b8(u32 a, s32 b);
extern u32 func_0210047c(u32 a, u32 b, u32 c);
extern u32 func_020ea2d4(u32 a);
extern u16 func_020ea284(u32 a);
extern u32 func_020ff724(u32 a);
extern u32 func_020ea2ac(u32 a);
extern u32 func_020ecc28(u32 a, u32 b);
extern u32 func_020e83b8(u32 a);
extern void func_020de2ec(u32 a, u32 b);
extern u32 func_020e82b8(u32 a);
extern u32 func_020e81c4(u32 a);
extern void func_020de1f8(u32 a, u32 b, u32 c);
extern u32 func_020e8144(u32 a);
extern s32 func_020d3354(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (*(u8 **) (data_021554a8 + 0x34) + 6) == 0) {
        goto z;
    }
    if (p2 == 1) {
        rv = 1;
        goto e;
    }
z:
    rv = 0;
e:
    return rv;
}

u32 func_020e7cf8(u32 param_1, u32 param_2) {
    s16 *psVar4;
    u32 key;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_0213e7b4;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_02102efc();
            }
            psVar4 = func_020c79b8(param_2, pick(param_2));
            return func_0210047c(*(u32 *) (data_021569e4 + 0x38), *(u32 *) (data_0212fa84 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_020ea2d4(*(s16 *) (data_021554b0 + 0xe));
            }
            psVar4 = func_020c79b8(param_2, pick(param_2));
            return func_0210047c(*(u32 *) (data_021569e4 + 0x38), *(u32 *) (data_0212fa84 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_020ff724(func_020ea284(*(s16 *) (data_021554b0 + 0xe)));
            }
            psVar4 = func_020c79b8(param_2, pick(param_2));
            return func_020ff724(*(u16 *) (data_0212fa84 + psVar4[1] * 12));
        case 0x30005:
            r = func_020ea2ac(*(s16 *) (data_021554b0 + 0xe));
            return func_020ecc28(r, param_2);
        case 0x30008:
            return func_020e83b8(param_2);
        case 0x3000d:
            return func_020e82b8(param_2);
        case 0x3000e:
            r = 0;
            switch (*(s16 *) (data_021554b0 + 6)) {
                case 0:
                    r = 0x579;
                    break;
                case 1:
                    r = 0x57a;
                    break;
                case 2:
                    r = 0x578;
                    break;
            }
            return func_0210047c(*(u32 *) (data_021569e4 + 4), r, 0);
        case 0x3000f:
            return func_020e81c4(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (*(u8 **) (data_021554a8 + 0x34) != 0) ? *(s16 *) (*(u8 **) (data_021554a8 + 0x34) + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020de1f8((u32) v, (u32) data_02155524, 2);
            } else {
                psVar4 = func_020c79b8(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020de1f8((u32) v, (u32) (void *) data_02155524, 2);
            }
            return (u32) (void *) data_02155524;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (*(u8 **) (data_021554a8 + 0x34) + 4);
            }
            v = func_020d3354(*(s16 *) (data_021554b0 + 6), *(s16 *) data_021554a8, (s32) param_2);
            func_020de2ec((u32) (v / 100), (u32) data_0215563c);
            return (u32) (void *) data_0215563c;
        case 0x30011:
            func_020de2ec(*(u32 *) (data_0215553c + 0x178), (u32) data_021554e8);
            return (u32) (void *) data_021554e8;
        case 0x3000b:
            func_020de2ec(*(u32 *) (data_021554e8 + 0x2f8), (u32) data_021554e8);
            return (u32) (void *) data_021554e8;
        case 0x30009:
            func_020de2ec(*(u32 *) (data_021554e8 + 0x2fc), (u32) data_021554e8);
            return (u32) (void *) data_021554e8;
        case 0x30013:
            return func_020e8144(param_2);
        default:
            return dflt;
    }
}
