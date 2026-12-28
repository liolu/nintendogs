#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
} Obj;

s32 func_0207e818(Obj *arg0) {
    if (arg0->unk_00 != 0x4352414E) {
        return 0;
    }
    if (arg0->unk_04 != 0xFFFE) {
        return 0;
    }
    if (arg0->unk_06 == 0x100) {
        return 1;
    }
    return 0;
}
