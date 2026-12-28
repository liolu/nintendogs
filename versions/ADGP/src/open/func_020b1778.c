#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ad8e4(s32 arg0);
s32 func_02107fb4(void);
s32 func_02107f34(void);
void func_020ad930(s32 arg0, s32 arg1);
void func_020ad864(s32 arg0, s32 arg1);
void func_02107f78(void);
void func_0209fadc(s32 arg0);
s32 func_02107f58(void);
void func_020ada58(s32 arg0);
void func_020b1778(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ad8e4((s32) arg0);
            break;
        case 1:
            if (func_02107fb4() == 0) {
                return;
            }
            switch (func_02107f34()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_021592a8)[8] |= 2;
            func_020ad930((s32) arg0, 4);
            func_020ad864((s32) arg0, 0);
            func_02107f78();
            func_0209fadc(0x4C);
            break;
        case 4:
            if (func_02107f58() == 0) {
                return;
            }
            func_020ada58((s32) arg0);
            break;
        default:
            break;
    }
}
