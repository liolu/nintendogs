#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Obj;

s32 func_ov003_0215f0cc(void) {
    if (((Obj *) &data_ov003_0216ac60)->unk_00 != 0) {
        return 1;
    }
    return 0;
}
