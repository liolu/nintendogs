#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

s32 func_02022dd0(Obj *arg0, s32 arg1) {
    if (arg0->unk_f0 == (arg1 + 0xC)) {
        return 1;
    }
    return 0;
}
