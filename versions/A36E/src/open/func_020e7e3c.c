#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020d9bb4(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_020e7e3c(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020d9bb4(0, &data_02142868, &data_02142878, &data_0214288c, &data_021428a0);
            break;
        case 2:
            func_020d9bb4(0, &data_021428b4, &data_021428c4, &data_021428d8, &data_021428ec);
            break;
        case 3:
            func_020d9bb4(0, &data_02142900, &data_02142910, &data_02142924, &data_02142938);
            break;
        case 4:
            func_020d9bb4(0, &data_0214294c, &data_0214295c, &data_0214296c, &data_0214297c);
            break;
    }
}
