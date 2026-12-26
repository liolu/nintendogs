#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
s32 func_01ffdb08(M2C_UNK);
s32 func_020b0f74(void *, M2C_UNK);
s32 func_02033f30(s32);
s32 func_02033ee8(s32);
M2C_UNK func_021147a4(s32);
M2C_UNK func_020afbc4(void *);
s32 func_020afb54(void *, M2C_UNK);
extern void *data_0215a064;
void func_020ac754(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffdb08(arg1);
    if (temp == 0) {
        return;
    }
    if (func_020b0f74(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_020afbc4(arg0);
            break;
        case 1:
        case 3:
            if (func_02033f30(temp) != 0 || func_02033ee8(temp) != 0) {
                func_021147a4(2);
            } else {
                func_021147a4(1);
            }
            func_020afb54(arg0, arg1);
            ((Unk1 *) data_0215a064)->unk_50 = 0;
            break;
    }
}
