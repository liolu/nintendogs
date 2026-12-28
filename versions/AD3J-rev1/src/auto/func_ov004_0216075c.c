#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
} Obj;

s32 func_ov004_0216075c(void) {
    return ((Obj *) data_ov004_02163cc4)->unk_88;
}
