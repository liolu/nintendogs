/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_02070064(void);

s32 func_0206fedc(void) {
    Obj *var_r0;
    s32 var_r4;

    var_r4 = 0;
    var_r0 = (Obj *) func_02070064();
    if ((s32) var_r0 != 0) {
        do {
            var_r0 = (Obj *) (var_r0->unk_28);
            var_r4 += 1;
        } while ((s32) var_r0 != 0);
    }
    return var_r4;
}
