#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
} Obj;
s32 func_021218a8(s32 arg0);
void func_0211f670(s32 arg0) {
    s32 x = func_021218a8(arg0);
    s32 r = -0x20 - x % 0x60;

    if (((Obj *) data_0215bd78)->unk_ac == 3) {
        r = 0;
    }
    M2C_FIELD(0x4001018, s32 *, 0) = 0x1FF0000 & (r << 16);
}
