#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    void *unk_214;
} Obj;

s32 func_0210dcfc(Obj *arg0) {
    if ((s32) M2C_FIELD(arg0->unk_214, s32 *, 4) > 0) {
        return 1;
    }
    return 0;
}
