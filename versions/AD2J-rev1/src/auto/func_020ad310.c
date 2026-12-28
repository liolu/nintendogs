/* compiler: 1.2/base */
/* func_021063c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213c350[];
extern u8 *data_02153700;
extern u8 *data_02154c3c;
extern u8 data_0212d914[];
extern u8 *data_02153708;
extern u8 data_0215377c[];
extern u8 data_02153894[];
extern u8 *data_02153794;
extern u8 data_02153740[];

extern u32 func_020c90bc(void);
extern s16 *func_0208c994(u32 a, s32 b);
extern u32 func_020c6534(u32 a, u32 b, u32 c);
extern u32 func_020afc94(u32 a);
extern u16 func_020afc44(u32 a);
extern u32 func_020c5634(u32 a);
extern u32 func_020afc6c(u32 a);
extern u32 func_020c55c8(u32 a, u32 b);
extern u32 func_020ad9b0(u32 a);
extern void func_020a3928(u32 a, u32 b);
extern u32 func_020ad8b0(u32 a);
extern u32 func_020ad7bc(u32 a);
extern void func_020a3834(u32 a, u32 b, u32 c);
extern u32 func_020ad73c(u32 a);
extern s32 func_02098618(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (*(u8 **) (data_02153700 + 0x34) + 6) == 0) {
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

u32 func_020ad310(u32 param_1, u32 param_2) {
    s16 *psVar4;
    u32 key;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_0213c350;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_020c90bc();
            }
            psVar4 = func_0208c994(param_2, pick(param_2));
            return func_020c6534(*(u32 *) (data_02154c3c + 0x38), *(u32 *) (data_0212d914 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_020afc94(*(s16 *) (data_02153708 + 0xe));
            }
            psVar4 = func_0208c994(param_2, pick(param_2));
            return func_020c6534(*(u32 *) (data_02154c3c + 0x38), *(u32 *) (data_0212d914 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_020c5634(func_020afc44(*(s16 *) (data_02153708 + 0xe)));
            }
            psVar4 = func_0208c994(param_2, pick(param_2));
            return func_020c5634(*(u16 *) (data_0212d914 + psVar4[1] * 12));
        case 0x30005:
            r = func_020afc6c(*(s16 *) (data_02153708 + 0xe));
            return func_020c55c8(r, param_2);
        case 0x30008:
            return func_020ad9b0(param_2);
        case 0x3000d:
            return func_020ad8b0(param_2);
        case 0x3000e:
            r = 0;
            switch (*(s16 *) (data_02153708 + 6)) {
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
            return func_020c6534(*(u32 *) (data_02154c3c + 4), r, 0);
        case 0x3000f:
            return func_020ad7bc(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (*(u8 **) (data_02153700 + 0x34) != 0) ? *(s16 *) (*(u8 **) (data_02153700 + 0x34) + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020a3834((u32) v, (u32) data_0215377c, 2);
            } else {
                psVar4 = func_0208c994(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020a3834((u32) v, (u32) (void *) data_0215377c, 2);
            }
            return (u32) (void *) data_0215377c;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (*(u8 **) (data_02153700 + 0x34) + 4);
            }
            v = func_02098618(*(s16 *) (data_02153708 + 6), *(s16 *) data_02153700, (s32) param_2);
            func_020a3928((u32) (v / 100), (u32) data_02153894);
            return (u32) (void *) data_02153894;
        case 0x30011:
            func_020a3928(*(u32 *) (data_02153794 + 0x178), (u32) data_02153740);
            return (u32) (void *) data_02153740;
        case 0x3000b:
            func_020a3928(*(u32 *) (data_02153740 + 0x2f8), (u32) data_02153740);
            return (u32) (void *) data_02153740;
        case 0x30009:
            func_020a3928(*(u32 *) (data_02153740 + 0x2fc), (u32) data_02153740);
            return (u32) (void *) data_02153740;
        case 0x30013:
            return func_020ad73c(param_2);
        default:
            return dflt;
    }
}
