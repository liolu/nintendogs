#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
s32 func_0211cc4c(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        data_02154b6c = 0;
        data_02154b68 = 3;
        return 1;
    }
    return 0;
}
