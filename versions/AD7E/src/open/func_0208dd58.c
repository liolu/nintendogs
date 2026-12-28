#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
} Unk_02156b64;
extern Unk_02156b64 data_02156b64;
s32 func_0208ddb4(void);
s32 func_0208de08(void);
void func_0208dae4(s32, s32, s32);
#pragma opt_common_subs off
s32 func_0208dd58(void) {
    Unk_02156b64 *p;

    data_02156b64.unk0 = 0;
    data_02156b64.unk4 = 0;
    data_02156b64.unk8 = 0;
    if (func_0208ddb4() == 0) {
        return (s32) &data_02156b64;
    }
    p = (Unk_02156b64 *) func_0208de08();
    func_0208dae4((s32) ((s8 *) p + 6), (s32) M2C_FIELD((s8 *) p, s16 *, 0), (s32) &data_02156b64);
    return (s32) &data_02156b64;
}
