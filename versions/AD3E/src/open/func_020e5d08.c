#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
} Obj;
s32 func_ov004_0215ab08(void);
void func_020decd0(s32, s32);
#pragma opt_propagation off
s32 func_020e5d08(Obj *arg0) {
    s32 v;
    s32 zero;

    v    = func_ov004_0215ab08();
    zero = 0;
    switch (v + 1) {
        case 2:
            func_020decd0((s32) (u8 *) arg0, 0x2B);
            return 1;
        case 3:
            arg0->unk_2e  = 2;
            arg0->unk_30  = (u16) zero;
            arg0->unk_100 = 0xB;
            return 1;
        case 4:
            arg0->unk_2e  = 2;
            arg0->unk_30  = (u16) zero;
            arg0->unk_100 = 4;
            return 1;
        case 5:
            arg0->unk_2e  = 2;
            arg0->unk_30  = (u16) zero;
            arg0->unk_100 = 0xF;
            return 1;
        case 6:
            arg0->unk_2e  = 2;
            arg0->unk_30  = (u16) zero;
            arg0->unk_100 = 0x12;
            return 1;
    }
    return zero;
}
