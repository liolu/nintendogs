#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_0215b20c;
extern Unk_0215b20c data_0215b20c;
s32 func_020df9bc(void);
s32 func_020dfa10(void);
void func_020df6ec(s32, s32, s32);
#pragma opt_common_subs off
s32 func_020df960(void) {
    Unk_0215b20c *p;

    data_0215b20c.unk0 = 0;
    data_0215b20c.unk4 = 0;
    data_0215b20c.unk8 = 0;
    if (func_020df9bc() == 0) {
        return (s32) &data_0215b20c;
    }
    p = (Unk_0215b20c *) func_020dfa10();
    func_020df6ec((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_0215b20c);
    return (s32) &data_0215b20c;
}
