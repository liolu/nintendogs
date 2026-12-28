#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020bf2e4(void) {
    return data_02144ae0 + ((Obj *) data_0215ca38)->unk_0c;
}
