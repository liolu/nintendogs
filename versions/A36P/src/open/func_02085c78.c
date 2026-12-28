#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
M2C_UNK func_02085c78(Obj *arg0, s32 arg1) {
    M2C_UNK base = (M2C_UNK) arg0 + 0x8;
    s32 limit    = arg0->unk_06;
    if (arg1 < 0 || arg1 >= limit) {
        return 0;
    }
    return base + (arg1 * 0xC);
}
