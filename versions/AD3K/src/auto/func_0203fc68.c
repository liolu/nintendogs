#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Obj;

s32 func_0203fc68(void) {
    if (((Obj *) data_02151e84)->unk_0e != 0) {
        return 1;
    }
    return 0;
}
