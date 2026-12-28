#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x260c];
    s16 unk_260c;
} Obj;

s32 func_020b7838(void) {
    if (((Obj *) data_02159460)->unk_260c != -1) {
        return 1;
    }
    return 0;
}
