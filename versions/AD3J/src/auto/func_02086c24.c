/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
} Obj;

s32 func_02086c24(void) {
    if ((((Obj *) data_0214d160)->unk_10c == 1) && (((Obj *) data_0214d160)->unk_110 == 1)) {
        return 1;
    }
    return 0;
}
