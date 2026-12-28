#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020ed370(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_020fbcb0(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020ed370(0, &data_021450ec, &data_021450fc, &data_02145110, &data_02145124);
            break;
        case 2:
            func_020ed370(0, &data_02145138, &data_02145148, &data_0214515c, &data_02145170);
            break;
        case 3:
            func_020ed370(0, &data_02145184, &data_02145194, &data_021451a8, &data_021451bc);
            break;
        case 4:
            func_020ed370(0, &data_021451d0, &data_021451e0, &data_021451f0, &data_02145200);
            break;
    }
}
