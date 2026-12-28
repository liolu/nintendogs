#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_02022130(Obj *arg0) {
    if (arg0->unk_ea == 0x438) {
        return 1;
    }
    return 0;
}
