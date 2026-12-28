#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020a3b60(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_020b1c70(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020a3b60(0, &data_0213c674, &data_0213c684, &data_0213c698, &data_0213c6ac);
            break;
        case 2:
            func_020a3b60(0, &data_0213c6c0, &data_0213c6d0, &data_0213c6e4, &data_0213c6f8);
            break;
        case 3:
            func_020a3b60(0, &data_0213c70c, &data_0213c71c, &data_0213c730, &data_0213c744);
            break;
        case 4:
            func_020a3b60(0, &data_0213c758, &data_0213c768, &data_0213c778, &data_0213c788);
            break;
    }
}
