#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

s32 func_02106558(void) {
    if (((Obj *) data_02156080)->unk_2c == 2) {
        return 1;
    }
    return 0;
}
