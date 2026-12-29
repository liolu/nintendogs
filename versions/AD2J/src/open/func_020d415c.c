#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020d03e8(s32 arg0);
s32 func_020e8f68(void);
s32 func_020e8eec(void);
void func_020d0434(s32 arg0, s32 arg1);
void func_020d0368(s32 arg0, s32 arg1);
void func_020e8f2c(void);
void func_0200cca4(s32 arg0);
s32 func_020e8f0c(void);
void func_020d055c(s32 arg0);
void func_020d415c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020d03e8((s32) arg0);
            break;
        case 1:
            if (func_020e8f68() == 0) {
                return;
            }
            switch (func_020e8eec()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_021554c8)[8] |= 2;
            func_020d0434((s32) arg0, 4);
            func_020d0368((s32) arg0, 0);
            func_020e8f2c();
            func_0200cca4(0x4C);
            break;
        case 4:
            if (func_020e8f0c() == 0) {
                return;
            }
            func_020d055c((s32) arg0);
            break;
        default:
            break;
    }
}
