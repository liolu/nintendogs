#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

s32 func_020bd680(void) {
    if (((Obj *) data_0215ca78)->unk_2c == 0) {
        return 1;
    }
    return 0;
}
