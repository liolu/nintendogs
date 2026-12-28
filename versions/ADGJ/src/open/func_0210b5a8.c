#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
void func_0210bc5c(M2C_UNK);
void func_0210ba28(M2C_UNK);
void func_0210b600(M2C_UNK);
void func_0210b5a8(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            break;
        case 2:
            func_0210bc5c((s32) arg0);
            return;
        case 3:
            func_0210ba28((s32) arg0);
            return;
        case 1:
            func_0210b600((s32) arg0);
            return;
    }
}
