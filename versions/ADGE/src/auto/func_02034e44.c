#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;

extern M2C_UNK data_0213aa2d;

s32 func_02034e44(Obj *arg0) {
    s8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_0213aa2d + (*arg0->unk_9e8 * 0x64)));
    switch (temp_r0) {                              /* irregular */
        case 2:
            return 4;
        case 3:
            return 5;
        default:
            return 0;
    }
}
