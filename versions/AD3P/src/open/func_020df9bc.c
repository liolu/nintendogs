#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_0215b06c;
extern Unk_0215b06c data_0215b06c;
s32 func_020dfa18(void);
s32 func_020dfa6c(void);
void func_020df748(s32, s32, s32);
#pragma opt_common_subs off
s32 func_020df9bc(void) {
    Unk_0215b06c *p;

    data_0215b06c.unk0 = 0;
    data_0215b06c.unk4 = 0;
    data_0215b06c.unk8 = 0;
    if (func_020dfa18() == 0) {
        return (s32) &data_0215b06c;
    }
    p = (Unk_0215b06c *) func_020dfa6c();
    func_020df748((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_0215b06c);
    return (s32) &data_0215b06c;
}
