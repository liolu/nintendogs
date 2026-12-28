/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x5c];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Obj;

s32 func_020231f4(void *);
s32 func_0203062c(void *);
s32 func_02030640(void *);
s32 func_02031698(void *, void *);
void func_020399d8(void *, s32);

s32 func_ov003_0219baa4(Unk1 *arg0, s32 arg1, s32 arg2, Obj *arg3) {
    s32 kind;
    u16 r;
    s32 seed;
    s32 fx;
    u16 a;
    u16 c;

    if (arg3 != 0) {
        kind = func_02031698(arg0, arg3);
        if (func_02030640(arg0) != 0 || func_0203062c(arg0) != 0) {
            return 0;
        }
        if (arg3->unk_96 == 5) {
            return 0;
        }
        if ((u16) arg3->unk_96 <= 1) {
            return 0;
        }
        a              = (u16) (6 - data_0213da84[arg0->unk_8d]);
        seed           = *data_02151e84 * 0x10DCD + 1;
        *data_02151e84 = seed;
        c              = (u16) (a * 0x32);
        r              = (u16) ((u32) (c * (u16) seed) >> 16);
        if (arg0->unk_ea == 0x3F8) {
            r = r + 1;
        }
        switch (kind) {
            case 2:
                fx = func_020231f4(arg0);
                if (arg1 < (s32) ((((s64) (arg2 + 0x4000) * fx) + 0x800) >> 12)) {
                    switch (r) {
                        case 0:
                            func_020399d8(arg0, 0x3F8);
                            return 1;
                        case 1:
                            func_020399d8(arg0, 0x3FA);
                            return 1;
                        case 2:
                            func_020399d8(arg0, 0x3FB);
                            return 1;
                        case 3:
                            func_020399d8(arg0, 0x3FC);
                            return 1;
                        case 4:
                            func_020399d8(arg0, 0x3FD);
                            return 1;
                        default:
                            return 0;
                    }
                } else {
                    switch (r) {
                        case 0:
                            func_020399d8(arg0, 0x3F8);
                            return 1;
                        case 1:
                            func_020399d8(arg0, 0x3F9);
                            return 1;
                        case 2:
                            func_020399d8(arg0, 0x3FA);
                            return 1;
                        case 3:
                            func_020399d8(arg0, 0x3FB);
                            return 1;
                        case 4:
                            func_020399d8(arg0, 0x3FC);
                            return 1;
                        case 5:
                            func_020399d8(arg0, 0x3FD);
                            return 1;
                        default:
                            return 0;
                    }
                }
            case 0:
            case 1:
                switch (r) {
                    case 0:
                        func_020399d8(arg0, 0x3F8);
                        return 1;
                    case 1:
                        func_020399d8(arg0, 0x3FB);
                        return 1;
                    default:
                        return 0;
                }
        }
    }
    return 0;
}
