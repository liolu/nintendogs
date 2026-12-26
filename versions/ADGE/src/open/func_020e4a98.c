#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020d6158(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_020e4a98(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st                        = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020d6158(0, &data_02144cc0, &data_02144cd0, &data_02144ce4, &data_02144cf8);
            break;
        case 2:
            func_020d6158(0, &data_02144d0c, &data_02144d1c, &data_02144d30, &data_02144d44);
            break;
        case 3:
            func_020d6158(0, &data_02144d58, &data_02144d68, &data_02144d7c, &data_02144d90);
            break;
        case 4:
            func_020d6158(0, &data_02144da4, &data_02144db4, &data_02144dc4, &data_02144dd4);
            break;
    }
}
