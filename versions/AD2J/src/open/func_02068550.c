#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_0214aa80;
extern Unk_0214aa80 data_0214aa80;
s32 func_020685ac(void);
s32 func_02068600(void);
void func_020682dc(s32, s32, s32);
#pragma opt_common_subs off
s32 func_02068550(void) {
    Unk_0214aa80 *p;

    data_0214aa80.unk0 = 0;
    data_0214aa80.unk4 = 0;
    data_0214aa80.unk8 = 0;
    if (func_020685ac() == 0) {
        return (s32) &data_0214aa80;
    }
    p = (Unk_0214aa80 *) func_02068600();
    func_020682dc((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_0214aa80);
    return (s32) &data_0214aa80;
}
