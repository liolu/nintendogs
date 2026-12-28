#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Obj;

s16 func_ov018_021587e0(Obj *arg0) {
    if (arg0 != NULL) {
        return arg0->unk_28;
    }
    return -1;
}
