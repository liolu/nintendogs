#include "m2c.h"

typedef struct {
    u8 unk_00[0x924];
    s32 unk_924;
} Obj;
s32 func_02032b1c(Obj *arg0, s32 arg1) {
    if (arg1 < 0) {
        return 0;
    }
    if (arg1 >= 3) {
        return 0;
    }
    if (arg0->unk_924 & (1 << arg1)) {
        return 1;
    }
    return 0;
}
