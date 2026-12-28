/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

M2C_UNK func_020a1a1c(void);

s32 func_0209ab70(void) {
    if ((func_020a1a1c() != 0) || (((Obj *) &data_02158ed8)->unk_20 != 0)) {
        return 1;
    }
    return 0;
}
