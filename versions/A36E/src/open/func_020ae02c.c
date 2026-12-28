#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_020aa908(M2C_UNK);
M2C_UNK func_020aa9f4(M2C_UNK);
void func_020ae090(M2C_UNK);
void func_020aab68(M2C_UNK);
void func_020ae02c(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {
        case 0:
            func_020aa9f4((s32) arg0);
            return;
        case 1:
            func_020ae090((s32) arg0);
            return;
        case 2:
        case 3:
        default:
            break;
        case 4:
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
