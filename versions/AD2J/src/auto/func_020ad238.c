#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

s32 func_020ad238(Obj *arg0) {
    if (arg0->unk_0c == 0) {
        return 1;
    }
    return 0;
}
