/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

M2C_UNK func_020a2b24(void);

s32 func_0209bd0c(void) {
    if ((func_020a2b24() != 0) || (((Obj *) &data_0215c680)->unk_20 != 0)) {
        return 1;
    }
    return 0;
}
