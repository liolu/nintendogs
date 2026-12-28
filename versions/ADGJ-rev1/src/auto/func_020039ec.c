#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

s32 func_020039ec(void) {
    if (((Obj *) &data_0214a878)->unk_04 == 0) {
        return 1;
    }
    return 0;
}
