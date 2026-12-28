#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_0215546c;
extern Unk_0215546c data_0215546c;
s32 func_020f7a60(void);
s32 func_020f7ab4(void);
void func_020f7790(s32, s32, s32);
#pragma opt_common_subs off
s32 func_020f7a04(void) {
    Unk_0215546c *p;

    data_0215546c.unk0 = 0;
    data_0215546c.unk4 = 0;
    data_0215546c.unk8 = 0;
    if (func_020f7a60() == 0) {
        return (s32) &data_0215546c;
    }
    p = (Unk_0215546c *) func_020f7ab4();
    func_020f7790((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_0215546c);
    return (s32) &data_0215546c;
}
