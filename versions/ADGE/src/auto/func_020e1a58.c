#include "m2c.h"

typedef struct {
    u8 unk_00[0x11168];
    s32 unk_11168;
} Obj;

extern void *data_02159e70;

s32 func_020e1a58(void) {
    return ((Obj *) data_02159e70)->unk_11168;
}
