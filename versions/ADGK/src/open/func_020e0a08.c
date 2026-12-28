#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_0215e00c;
extern Unk_0215e00c data_0215e00c;
s32 func_020e0a64(void);
s32 func_020e0ab8(void);
void func_020e0794(s32, s32, s32);
#pragma opt_common_subs off
s32 func_020e0a08(void) {
    Unk_0215e00c *p;

    data_0215e00c.unk0 = 0;
    data_0215e00c.unk4 = 0;
    data_0215e00c.unk8 = 0;
    if (func_020e0a64() == 0) {
        return (s32) &data_0215e00c;
    }
    p = (Unk_0215e00c *) func_020e0ab8();
    func_020e0794((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_0215e00c);
    return (s32) &data_0215e00c;
}
