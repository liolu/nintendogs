#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

s32 func_0208ee68(void) {
    return ((Obj *) &data_0215448c)->unk_18;
}
