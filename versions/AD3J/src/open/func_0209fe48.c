#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x20];
    s32 unk_28;
} Obj;
extern M2C_UNK func_020a10d0(void);
extern M2C_UNK func_020a11b0(void);
extern M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);
M2C_UNK func_0209fe48(M2C_UNK arg0, M2C_UNK arg1) {
    s32 i;
    M2C_UNK temp;
    Obj *node;
    s32 t;

    node = (Obj *) ((M2C_UNK *) func_020a10d0());
    if ((u32) arg0 < 0x3E8) {
        return arg1;
    }
    while ((M2C_UNK *) node != 0) {
        if (node->unk_00 == arg0) {
            if (arg0 == data_0213c328) {
                i = 0;
                while (arg1 == data_0213c324 || arg1 == data_0213c32c) {
                    arg1++;
                    temp = func_020a11b0();
                    t    = (s32) _s32_div_f(node->unk_04 + temp - 1, func_020a11b0()) - 1;
                    i++;
                    if (arg1 > t) {
                        arg1 = 0;
                    }
                    if (i > 2) {
                        break;
                    }
                }
            }
            data_0213c328 = arg0;
            data_0213c32c = data_0213c324;
            data_0213c324 = arg1;
            return arg1;
        }
        node = (Obj *) ((M2C_UNK *) node->unk_28);
    }
    return -1;
}
