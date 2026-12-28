#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020aa9f4(s32 arg0);
s32 func_020e4980(void);
s32 func_020e4904(void);
void func_020aaa40(s32 arg0, s32 arg1);
void func_020aa974(s32 arg0, s32 arg1);
void func_020e4944(void);
void func_0209cd6c(s32 arg0);
s32 func_020e4924(void);
void func_020aab68(s32 arg0);
void func_020ae8a0(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020aa9f4((s32) arg0);
            break;
        case 1:
            if (func_020e4980() == 0) {
                return;
            }
            switch (func_020e4904()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_021538d8)[8] |= 2;
            func_020aaa40((s32) arg0, 4);
            func_020aa974((s32) arg0, 0);
            func_020e4944();
            func_0209cd6c(0x4C);
            break;
        case 4:
            if (func_020e4924() == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            break;
        default:
            break;
    }
}
