#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020dec84(s32 arg0);
s32 func_02112144(void);
s32 func_021120c4(void);
void func_020decd0(s32 arg0, s32 arg1);
void func_020dec04(s32 arg0, s32 arg1);
void func_02112108(void);
void func_0208df28(s32 arg0);
s32 func_021120e8(void);
void func_020dedf8(s32 arg0);
void func_020e2a94(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020dec84((s32) arg0);
            break;
        case 1:
            if (func_02112144() == 0) {
                return;
            }
            switch (func_021120c4()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_02159eb4)[8] |= 2;
            func_020decd0((s32) arg0, 4);
            func_020dec04((s32) arg0, 0);
            func_02112108();
            func_0208df28(0x4C);
            break;
        case 4:
            if (func_021120e8() == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            break;
        default:
            break;
    }
}
