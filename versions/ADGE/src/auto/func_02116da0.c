/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;

M2C_UNK func_02003a00(void);

s32 func_02116da0(Obj *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02003a00() != 0) {
        var_r4                       = 1;
        arg0->unk_2e = 1;
        arg0->unk_30 = 0;
    }
    return var_r4;
}
