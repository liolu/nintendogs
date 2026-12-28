/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    s16 *unk_214;
} Obj;

s32 func_01ffda04(s16);
s32 func_020318b8(s32, s32);

s32 func_ov004_02161f14(Obj *arg0) {
    s16 *p = arg0->unk_214;
    if (func_020318b8(func_01ffda04(*p), 7) >= 0x2710) {
        return 1;
    }
    return 0;
}
