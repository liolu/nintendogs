#include "m2c.h"

typedef struct {
    u8 unk_00[0x1434];
    s32 unk_1434;
} Obj;
extern void *data_02159e38;
s32 func_020cd9cc(s16 arg0) {
    return ((Obj *) data_02159e38)->unk_1434 + 4 + arg0 * 0xa4;
}
