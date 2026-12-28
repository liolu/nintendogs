#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

s16 func_ov018_021589e8(Obj *arg0) {
    if (arg0 != NULL) {
        return arg0->unk_1e;
    }
    return -1;
}
