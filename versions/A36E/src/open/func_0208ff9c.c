#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;
s32 func_0208ff9c(s16 arg0, s16 arg1) {
    s32 var_r2 = 0;

    if (arg1 >= 2 && arg1 <= 5) {
        var_r2 = (s32) ((char *) ((Obj *) data_021534c8)->unk_141c + 0xF8 + arg0 * 0x70 + (s16) (arg1 - 2) * 0x1C);
    }
    return var_r2;
}
