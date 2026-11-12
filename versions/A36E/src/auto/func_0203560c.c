#include "m2c.h"

extern M2C_UNK data_021381dc;

s32 func_0203560c(void *arg0) {
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9E8), s16 *, 0x24) >
        (s32) (*((u16 *) ((s8 *) &data_021381dc + (M2C_FIELD(arg0, s8 *, 0x8D) * 2))) + 0xF0)) {
        return 1;
    }
    return 0;
}
