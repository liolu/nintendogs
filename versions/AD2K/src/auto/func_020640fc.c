#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

s32 func_020640fc(void) {
    return (s32) ((Obj *) &data_02153730)->unk_0a;
}
