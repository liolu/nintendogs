#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
    u16 unk_0c;
    u8 unk_0e[0x2];
    s32 unk_10;
    u8 unk_14[0x6];
    s16 unk_1a;
    s32 unk_1c;
    s16 unk_20;
    u8 unk_22[0xa];
    s32 unk_2c;
    s32 unk_30;
} Obj;
s32 func_020f0af4(Obj *arg0) {
    s32 var_r4 = 0;

    if (arg0->unk_1c != 5) {
        switch (arg0->unk_1c) {
            case 1:
                arg0->unk_20 -= 1;
                if (arg0->unk_20 < 0) {
                    arg0->unk_1c = 2;
                    arg0->unk_20 = arg0->unk_1a;
                    if (arg0->unk_04 != 0xFFFF) {
                        if (arg0->unk_08 != 0) {
                            func_020ebb0c(arg0->unk_00, arg0->unk_04,
                                          arg0->unk_0c);
                        }
                        if (arg0->unk_10 != 0) {
                            func_020ebbdc(arg0->unk_00, arg0->unk_04, 0, 0);
                        }
                    }
                    if (arg0->unk_2c != 0) {
                        ((void (*)(void *)) arg0->unk_2c)(arg0);
                    }
                }
                break;
            case 2:
                arg0->unk_20 -= 1;
                if (arg0->unk_20 < 0) {
                    arg0->unk_1c = 3;
                    var_r4                       = 1;
                    if (arg0->unk_30 != 0) {
                        ((void (*)(void *)) arg0->unk_30)(arg0);
                    }
                }
                break;
            case 3:
                arg0->unk_1c = 0;
                break;
        }
    }
    return var_r4;
}
