/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_020a83dc(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_021538d8)->unk_7c != -1) {
        return 1;
    }
    if (((Obj *) data_021538d8)->unk_7e != -1) {
        var_r0 = 2;
    }
    return var_r0;
}
