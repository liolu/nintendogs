#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020fc684(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_0210b4c0(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020fc684(0, &data_02148130, &data_02148140, &data_02148154, &data_02148168);
            break;
        case 2:
            func_020fc684(0, &data_0214817c, &data_0214818c, &data_021481a0, &data_021481b4);
            break;
        case 3:
            func_020fc684(0, &data_021481c8, &data_021481d8, &data_021481ec, &data_02148200);
            break;
        case 4:
            func_020fc684(0, &data_02148214, &data_02148224, &data_02148234, &data_02148244);
            break;
    }
}
