#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_0210548c(void) {
    return data_02148f8c + ((Obj *) data_021538bc)->unk_0c;
}
