/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
} Obj;

s32 func_02022e5c(Obj *arg0, s32 arg1, s32 arg2) {
    if ((arg0->unk_f0 == (arg1 + 0xC)) && (arg0->unk_a5 == arg2)) {
        return 1;
    }
    return 0;
}
