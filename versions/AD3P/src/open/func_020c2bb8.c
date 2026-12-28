#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
s32 func_01ffdb08(M2C_UNK);
s32 func_020c73d8(void *, M2C_UNK);
s32 func_02034250(s32);
s32 func_02034208(s32);
M2C_UNK func_020ab2e8(s32);
M2C_UNK func_020c6028(void *);
s32 func_020c5fb8(void *, M2C_UNK);
void func_020c2bb8(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffdb08(arg1);
    if (temp == 0) {
        return;
    }
    if (func_020c73d8(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_020c6028(arg0);
            break;
        case 1:
        case 3:
            if (func_02034250(temp) != 0 || func_02034208(temp) != 0) {
                func_020ab2e8(2);
            } else {
                func_020ab2e8(1);
            }
            func_020c5fb8(arg0, arg1);
            ((Unk1 *) data_021592a8)->unk_50 = 0;
            break;
    }
}
