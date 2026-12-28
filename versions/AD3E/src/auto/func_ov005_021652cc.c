/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    s16 *unk_214;
} Obj;

s32 func_01ffdb08(s16);
s32 func_02027f68(s32, s32);

s32 func_ov005_021652cc(Obj *arg0) {
    s16 *p = arg0->unk_214;
    if (func_02027f68(func_01ffdb08(*p), 7) >= 0x2710) {
        return 1;
    }
    return 0;
}
