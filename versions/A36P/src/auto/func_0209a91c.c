#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

s32 func_0209a91c(void) {
    if (((Obj *) &data_02159074)->unk_38 != 0) {
        return 0;
    }
    ((Obj *) &data_02159074)->unk_38 = 1;
    return 1;
}
