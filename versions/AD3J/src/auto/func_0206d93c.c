#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_0206d93c(void) {
    return data_0213a480 + ((Obj *) data_021554ac)->unk_0c;
}
