#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x260c];
    s16 unk_260c;
} Obj;

s32 func_020da0ec(void) {
    if (((Obj *) data_021554e4)->unk_260c != -1) {
        return 1;
    }
    return 0;
}
