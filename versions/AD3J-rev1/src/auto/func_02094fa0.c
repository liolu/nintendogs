/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_02094fa0(Obj *arg0) {
    if (arg0->unk_20 & 1) {
        return 1;
    }
    return 0;
}
