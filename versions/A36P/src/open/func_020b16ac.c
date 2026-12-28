#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ad77c(s32 arg0);
s32 func_02107f6c(void);
s32 func_02107eec(void);
void func_020ad7c8(s32 arg0, s32 arg1);
void func_020ad6fc(s32 arg0, s32 arg1);
void func_02107f30(void);
void func_0209f9dc(s32 arg0);
s32 func_02107f10(void);
void func_020ad8f0(s32 arg0);
void func_020b16ac(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ad77c((s32) arg0);
            break;
        case 1:
            if (func_02107f6c() == 0) {
                return;
            }
            switch (func_02107eec()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_02159444)[8] |= 2;
            func_020ad7c8((s32) arg0, 4);
            func_020ad6fc((s32) arg0, 0);
            func_02107f30();
            func_0209f9dc(0x4C);
            break;
        case 4:
            if (func_02107f10() == 0) {
                return;
            }
            func_020ad8f0((s32) arg0);
            break;
        default:
            break;
    }
}
