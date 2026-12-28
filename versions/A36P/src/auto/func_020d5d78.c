#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    u16 unk_3c;
    u8 unk_3e[0x6];
    s32 unk_44;
} Obj;

s32 func_020d5d78(s32 arg0) {
    if (((u32) ((Obj *) &data_02159560)->unk_3c >= 8U) && (((Obj *) &data_02159560)->unk_44 == arg0)) {
        return 1;
    }
    return 0;
}
