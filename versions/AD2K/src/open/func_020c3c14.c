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
s32 func_01ffd77c(M2C_UNK);
s32 func_020c8434(void *, M2C_UNK);
s32 func_0202f320(s32);
s32 func_0202f2d8(s32);
M2C_UNK func_020ac33c(s32);
M2C_UNK func_020c7084(void *);
s32 func_020c7014(void *, M2C_UNK);
void func_020c3c14(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffd77c(arg1);
    if (temp == 0) {
        return;
    }
    if (func_020c8434(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_020c7084(arg0);
            break;
        case 1:
        case 3:
            if (func_0202f320(temp) != 0 || func_0202f2d8(temp) != 0) {
                func_020ac33c(2);
            } else {
                func_020ac33c(1);
            }
            func_020c7014(arg0, arg1);
            ((Unk1 *) data_0215ca54)->unk_50 = 0;
            break;
    }
}
