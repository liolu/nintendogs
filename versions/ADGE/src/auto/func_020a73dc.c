/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8a];
    s16 unk_8a;
    u8 unk_8c[0x4];
    s16 unk_90;
} Obj;

s32 func_020a73dc(Obj *arg0) {
    if ((arg0->unk_90 == 0) && (arg0->unk_8a == 0)) {
        return 1;
    }
    return 0;
}
