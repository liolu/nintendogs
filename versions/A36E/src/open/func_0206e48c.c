#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x20];
    s32 unk_28;
} Obj;
extern M2C_UNK func_0206f6b8(void);
extern M2C_UNK func_0206f798(void);
extern M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);
M2C_UNK func_0206e48c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 i;
    M2C_UNK temp;
    Obj *node;
    s32 t;

    node = (Obj *) ((M2C_UNK *) func_0206f6b8());
    if ((u32) arg0 < 0x3E8) {
        return arg1;
    }
    while ((M2C_UNK *) node != 0) {
        if (node->unk_00 == arg0) {
            if (arg0 == data_0213b104) {
                i = 0;
                while (arg1 == data_0213b100 || arg1 == data_0213b108) {
                    arg1++;
                    temp = func_0206f798();
                    t    = (s32) _s32_div_f(node->unk_04 + temp - 1, func_0206f798()) - 1;
                    i++;
                    if (arg1 > t) {
                        arg1 = 0;
                    }
                    if (i > 2) {
                        break;
                    }
                }
            }
            data_0213b104 = arg0;
            data_0213b108 = data_0213b100;
            data_0213b100 = arg1;
            return arg1;
        }
        node = (Obj *) ((M2C_UNK *) node->unk_28);
    }
    return -1;
}
