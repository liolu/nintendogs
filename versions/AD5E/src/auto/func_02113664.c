#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

s32 func_02113664(void) {
    if (((Obj *) data_02159f08)->unk_b8 == 0xA) {
        return 1;
    }
    return 0;
}
