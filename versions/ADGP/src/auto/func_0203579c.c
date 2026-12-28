/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14e];
    s16 unk_14e;
    u8 unk_150[0x2];
    s16 unk_152;
    u8 unk_154[0xe];
    s16 unk_162;
} Obj;

s32 func_0203579c(Obj *arg0, s32 arg1) {
    if ((arg0->unk_162 == arg0->unk_152) && (arg0->unk_14e == arg1)) {
        return 1;
    }
    return 0;
}
