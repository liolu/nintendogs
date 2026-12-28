#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_02094b64(void) {
    if (M2C_FIELD(((Obj *) data_0215c640)->unk_141c, s8 *, 0x86) != 0) {
        return 1;
    }
    return 0;
}
