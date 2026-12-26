#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

extern void *data_02156ec0;

s32 func_020c186c(void) {
    if (data_02156ec0 == NULL) {
        return 0;
    }
    if ((s32) ((Obj *) data_02156ec0)->unk_12c > 0) {
        return 1;
    }
    return 0;
}
