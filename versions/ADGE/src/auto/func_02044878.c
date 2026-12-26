#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Obj;

extern void *data_0214da84;

s32 func_02044878(void) {
    if (((Obj *) data_0214da84)->unk_0e != 0) {
        return 1;
    }
    return 0;
}
