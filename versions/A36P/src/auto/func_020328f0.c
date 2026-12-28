/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x924];
    s32 unk_924;
} Obj;

s32 func_020328f0(Obj *arg0) {
    if (arg0->unk_924 & 0x20000000) {
        return 1;
    }
    return 0;
}
