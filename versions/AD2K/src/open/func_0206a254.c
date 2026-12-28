#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x20];
    s32 unk_28;
} Obj;
extern M2C_UNK func_0206b480(void);
extern M2C_UNK func_0206b560(void);
extern M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);
M2C_UNK func_0206a254(M2C_UNK arg0, M2C_UNK arg1) {
    s32 i;
    M2C_UNK temp;
    Obj *node;
    s32 t;

    node = (Obj *) ((M2C_UNK *) func_0206b480());
    if ((u32) arg0 < 0x3E8) {
        return arg1;
    }
    while ((M2C_UNK *) node != 0) {
        if (node->unk_00 == arg0) {
            if (arg0 == data_0214075c) {
                i = 0;
                while (arg1 == data_02140758 || arg1 == data_02140760) {
                    arg1++;
                    temp = func_0206b560();
                    t    = (s32) _s32_div_f(node->unk_04 + temp - 1, func_0206b560()) - 1;
                    i++;
                    if (arg1 > t) {
                        arg1 = 0;
                    }
                    if (i > 2) {
                        break;
                    }
                }
            }
            data_0214075c = arg0;
            data_02140760 = data_02140758;
            data_02140758 = arg1;
            return arg1;
        }
        node = (Obj *) ((M2C_UNK *) node->unk_28);
    }
    return -1;
}
