#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

s32 func_02086b0c(void) {
    if (((Obj *) &data_0215a5e8)->unk_04 == 2) {
        return 1;
    }
    return 0;
}
