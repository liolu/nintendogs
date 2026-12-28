#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
s32 func_020bfe18(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        data_0215569c = 0;
        data_02155698 = 3;
        return 1;
    }
    return 0;
}
