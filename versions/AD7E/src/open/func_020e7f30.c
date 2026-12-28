#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020d9164(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_020e7f30(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020d9164(0, &data_0214587c, &data_0214588c, &data_021458a0, &data_021458b4);
            break;
        case 2:
            func_020d9164(0, &data_021458c8, &data_021458d8, &data_021458ec, &data_02145900);
            break;
        case 3:
            func_020d9164(0, &data_02145914, &data_02145924, &data_02145938, &data_0214594c);
            break;
        case 4:
            func_020d9164(0, &data_02145960, &data_02145970, &data_02145980, &data_02145990);
            break;
    }
}
