#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020fd6fc(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_0210c1ec(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020fd6fc(0, &data_0214a38c, &data_0214a39c, &data_0214a3b0, &data_0214a3c4);
            break;
        case 2:
            func_020fd6fc(0, &data_0214a3d8, &data_0214a3e8, &data_0214a3fc, &data_0214a410);
            break;
        case 3:
            func_020fd6fc(0, &data_0214a424, &data_0214a434, &data_0214a448, &data_0214a45c);
            break;
        case 4:
            func_020fd6fc(0, &data_0214a470, &data_0214a480, &data_0214a490, &data_0214a4a0);
            break;
    }
}
