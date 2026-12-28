/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    u8 unk_2c[0x8];
    s32 unk_34;
} Obj;

s32 func_020e98c4(void) {
    if ((((Obj *) &data_02154cb8)->unk_28 != 0) || (((Obj *) &data_02154cb8)->unk_34 != 0)) {
        return data_02154cb4;
    }
    return 0;
}
