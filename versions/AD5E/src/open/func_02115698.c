#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_02106d58(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_02115698(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_02106d58(0, &data_02147d78, &data_02147d88, &data_02147d9c, &data_02147db0);
            break;
        case 2:
            func_02106d58(0, &data_02147dc4, &data_02147dd4, &data_02147de8, &data_02147dfc);
            break;
        case 3:
            func_02106d58(0, &data_02147e10, &data_02147e20, &data_02147e34, &data_02147e48);
            break;
        case 4:
            func_02106d58(0, &data_02147e5c, &data_02147e6c, &data_02147e7c, &data_02147e8c);
            break;
    }
}
