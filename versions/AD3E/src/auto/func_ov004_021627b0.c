#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Obj;

s32 func_ov004_021627b0(void) {
    if (((Obj *) &data_ov004_0216e3c0)->unk_00 != 0) {
        return 1;
    }
    return 0;
}
