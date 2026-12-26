#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

s32 func_02035250(Obj *arg0) {
    if (arg0->unk_8b == 5) {
        return 1;
    }
    return 0;
}
