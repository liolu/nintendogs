#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_02153d04;
extern Unk_02153d04 data_02153d04;
s32 func_020bd30c(void);
s32 func_020bd360(void);
void func_020bd03c(s32, s32, s32);
#pragma opt_common_subs off
s32 func_020bd2b0(void) {
    Unk_02153d04 *p;

    data_02153d04.unk0 = 0;
    data_02153d04.unk4 = 0;
    data_02153d04.unk8 = 0;
    if (func_020bd30c() == 0) {
        return (s32) &data_02153d04;
    }
    p = (Unk_02153d04 *) func_020bd360();
    func_020bd03c((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_02153d04);
    return (s32) &data_02153d04;
}
