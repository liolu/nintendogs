#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_0215b0ec;
extern Unk_0215b0ec data_0215b0ec;
s32 func_020dfca8(void);
s32 func_020dfcfc(void);
void func_020df9d8(s32, s32, s32);
#pragma opt_common_subs off
s32 func_020dfc4c(void) {
    Unk_0215b0ec *p;

    data_0215b0ec.unk0 = 0;
    data_0215b0ec.unk4 = 0;
    data_0215b0ec.unk8 = 0;
    if (func_020dfca8() == 0) {
        return (s32) &data_0215b0ec;
    }
    p = (Unk_0215b0ec *) func_020dfcfc();
    func_020df9d8((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_0215b0ec);
    return (s32) &data_0215b0ec;
}
