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
s32 func_0209c2d0(void *, M2C_UNK);
s32 func_020342c0(s32);
s32 func_02034278(s32);
M2C_UNK func_020c8374(s32);
M2C_UNK func_0209af20(void *);
s32 func_0209aeb0(void *, M2C_UNK);
void func_02097ab0(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffdb08(arg1);
    if (temp == 0) {
        return;
    }
    if (func_0209c2d0(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_0209af20(arg0);
            break;
        case 1:
        case 3:
            if (func_020342c0(temp) != 0 || func_02034278(temp) != 0) {
                func_020c8374(2);
            } else {
                func_020c8374(1);
            }
            func_0209aeb0(arg0, arg1);
            ((Unk1 *) data_0215b894)->unk_50 = 0;
            break;
    }
}
