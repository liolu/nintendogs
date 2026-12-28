#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
} Obj;
s32 func_021232d4(s32 arg0);
void func_0212109c(s32 arg0) {
    s32 x = func_021232d4(arg0);
    s32 r = -0x20 - x % 0x60;

    if (((Obj *) data_0215ec98)->unk_ac == 3) {
        r = 0;
    }
    M2C_FIELD(0x4001018, s32 *, 0) = 0x1FF0000 & (r << 16);
}
