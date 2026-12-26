#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;


s32 func_020c0514(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return 0;
    }
    data_0215567c = 0;
    data_02155678 = 1;
    return 1;
}
