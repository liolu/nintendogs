#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x13];
    s8 unk_13;
} Obj;

extern void *data_0214da84;

s32 func_0204467c(void) {
    if (((Obj *) data_0214da84)->unk_13 == 3) {
        return 1;
    }
    return 0;
}
