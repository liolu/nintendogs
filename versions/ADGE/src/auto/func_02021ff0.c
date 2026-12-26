/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b;
    s8 unk_0c;
} Obj;

extern void *data_0214da84;

s32 func_02021ff0(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    if ((arg0 == ((Obj *) data_0214da84)->unk_0a) && (((Obj *) data_0214da84)->unk_0c == 3)) {
        var_r3 = 1;
    }
    return var_r3;
}
