#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

extern void *data_02158ac8;

s32 func_020c75bc(void) {
    return ((Obj *) data_02158ac8)->unk_14;
}
