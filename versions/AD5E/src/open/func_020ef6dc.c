#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
void func_020f01ac(M2C_UNK arg0);
void func_020efd7c(M2C_UNK arg0);
void func_020ef734(M2C_UNK arg0);
void func_020f01ac(M2C_UNK);
void func_020efd7c(M2C_UNK);
void func_020ef734(M2C_UNK);
void func_020ef6dc(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            break;
        case 2:
            func_020f01ac((s32) arg0);
            return;
        case 3:
            func_020efd7c((s32) arg0);
            return;
        case 1:
            func_020ef734((s32) arg0);
            return;
    }
}
