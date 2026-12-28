#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    u16 unk_0c;
} Obj;

s32 func_0207ce08(Obj *arg0) {
    if (arg0->unk_0c == arg0->unk_04) {
        return 1;
    }
    return 0;
}
