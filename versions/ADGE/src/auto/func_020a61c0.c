#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

extern void *data_021555f8;

s32 func_020a61c0(void) {
    if (((Obj *) data_021555f8)->unk_2c == 0) {
        return 1;
    }
    return 0;
}
