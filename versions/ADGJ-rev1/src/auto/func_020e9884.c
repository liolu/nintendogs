/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

s32 func_020e9884(void) {
    if (((Obj *) &data_02154cb8)->unk_30 != 0) {
        return data_02154cb0;
    }
    return data_02154cb4;
}
