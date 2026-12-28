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
s32 func_01ffdb08(M2C_UNK);
s32 func_0210e5dc(void *, M2C_UNK);
s32 func_02033e50(s32);
s32 func_02033e08(s32);
M2C_UNK func_020a8410(s32);
M2C_UNK func_0210d22c(void *);
s32 func_0210d1bc(void *, M2C_UNK);
void func_02109dbc(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffdb08(arg1);
    if (temp == 0) {
        return;
    }
    if (func_0210e5dc(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_0210d22c(arg0);
            break;
        case 1:
        case 3:
            if (func_02033e50(temp) != 0 || func_02033e08(temp) != 0) {
                func_020a8410(2);
            } else {
                func_020a8410(1);
            }
            func_0210d1bc(arg0, arg1);
            ((Unk1 *) data_021538d8)->unk_50 = 0;
            break;
    }
}
