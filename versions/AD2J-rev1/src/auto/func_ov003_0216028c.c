#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Obj;

s32 func_ov003_0216028c(void) {
    if (((Obj *) &data_ov003_0216be20)->unk_00 != 0) {
        return 1;
    }
    return 0;
}
