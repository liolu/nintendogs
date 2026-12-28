/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

M2C_UNK func_020e8384(void);

s32 func_020e8668(void) {
    Obj *temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = (Obj *) func_020e8384();
    if ((s32) temp_r0 != 0) {
        var_r4 = temp_r0->unk_08;
    }
    return var_r4;
}
