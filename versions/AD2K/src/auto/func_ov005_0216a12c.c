/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    s16 *unk_214;
} Obj;

s32 func_01ffd77c(s16);
s32 func_02023048(s32, s32);

s32 func_ov005_0216a12c(Obj *arg0) {
    s16 *p = arg0->unk_214;
    if (func_02023048(func_01ffd77c(*p), 7) >= 0x2710) {
        return 1;
    }
    return 0;
}
