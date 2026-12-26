/* compiler: 1.2/base */
/* func_021063c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214499c[];
extern u8 *data_0215a044;
extern u8 *data_02159e30;
extern u8 data_02131358[];
extern u8 *data_0215a04c;
extern u8 data_02159eac[];
extern u8 data_02159e94[];
extern u8 *data_02159fc4;
extern u8 data_02159ec4[];
extern u8 *data_02159e70;

extern u32 func_020ce86c(void);
extern s16 *func_0210df10(u32 a, s32 b);
extern u32 func_020cbbe8(u32 a, u32 b, u32 c);
extern u32 func_020e2968(u32 a);
extern u16 func_020e2918(u32 a);
extern u32 func_020cac38(u32 a);
extern u32 func_020e2940(u32 a);
extern u32 func_020cabcc(u32 a, u32 b);
extern u32 func_020e01d4(u32 a);
extern void func_020d5de4(u32 a, u32 b);
extern u32 func_020e00d4(u32 a);
extern u32 func_020dffe0(u32 a);
extern void func_020d5cf0(u32 a, u32 b, u32 c);
extern u32 func_020dff60(u32 a);
extern s32 func_02119da8(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (*(u8 **) (data_0215a044 + 0x34) + 6) == 0) {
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

u32 func_020dfb1c(u32 param_1, u32 param_2) {
    s16 *psVar4;
    u32 key;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_0214499c;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_020ce86c();
            }
            psVar4 = func_0210df10(param_2, pick(param_2));
            return func_020cbbe8(*(u32 *) (data_02159e30 + 0x38), *(u32 *) (data_02131358 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_020e2968(*(s16 *) (data_0215a04c + 0xe));
            }
            psVar4 = func_0210df10(param_2, pick(param_2));
            return func_020cbbe8(*(u32 *) (data_02159e30 + 0x38), *(u32 *) (data_02131358 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_020cac38(func_020e2918(*(s16 *) (data_0215a04c + 0xe)));
            }
            psVar4 = func_0210df10(param_2, pick(param_2));
            return func_020cac38(*(u16 *) (data_02131358 + psVar4[1] * 12));
        case 0x30005:
            r = func_020e2940(*(s16 *) (data_0215a04c + 0xe));
            return func_020cabcc(r, param_2);
        case 0x30008:
            return func_020e01d4(param_2);
        case 0x3000d:
            return func_020e00d4(param_2);
        case 0x3000e:
            r = 0;
            switch (*(s16 *) (data_0215a04c + 6)) {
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
            return func_020cbbe8(*(u32 *) (data_02159e30 + 4), r, 0);
        case 0x3000f:
            return func_020dffe0(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (*(u8 **) (data_0215a044 + 0x34) != 0) ? *(s16 *) (*(u8 **) (data_0215a044 + 0x34) + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020d5cf0((u32) v, (u32) data_02159eac, 2);
            } else {
                psVar4 = func_0210df10(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020d5cf0((u32) v, (u32) (void *) data_02159eac, 2);
            }
            return (u32) (void *) data_02159eac;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (*(u8 **) (data_0215a044 + 0x34) + 4);
            }
            v = func_02119da8(*(s16 *) (data_0215a04c + 6), *(s16 *) data_0215a044, (s32) param_2);
            func_020d5de4((u32) (v / 100), (u32) data_02159e94);
            return (u32) (void *) data_02159e94;
        case 0x30011:
            func_020d5de4(*(u32 *) (data_02159fc4 + 0x178), (u32) data_02159ec4);
            return (u32) (void *) data_02159ec4;
        case 0x3000b:
            func_020d5de4(*(u32 *) (data_02159e70 + 0x2f8), (u32) data_02159ec4);
            return (u32) (void *) data_02159ec4;
        case 0x30009:
            func_020d5de4(*(u32 *) (data_02159e70 + 0x2fc), (u32) data_02159ec4);
            return (u32) (void *) data_02159ec4;
        case 0x30013:
            return func_020dff60(param_2);
        default:
            return dflt;
    }
}
