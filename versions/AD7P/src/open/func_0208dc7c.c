#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
s32 func_0208dc7c(s32 *arg0) {
    s32 res = 0;
    s32 a   = ((Obj *) &data_021596f8)->unk_00;
    s32 ok  = 1;

    if (M2C_FIELD(&data_021596f8, u32 *, 0) == 0) {
        ok = ((Obj *) &data_021596f8)->unk_04 != 0;
    }
    if (ok && a == arg0[0] && ((Obj *) &data_021596f8)->unk_04 == arg0[1]) {
        res = 1;
    }
    return res;
}
