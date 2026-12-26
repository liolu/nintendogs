#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    u16 unk_3c;
    u8 unk_3e[0x6];
    s32 unk_44;
} Obj;

extern M2C_UNK data_021556e0;

s32 func_020bf97c(s32 arg0) {
    if (((u32) ((Obj *) &data_021556e0)->unk_3c >= 8U) && (((Obj *) &data_021556e0)->unk_44 == arg0)) {
        return 1;
    }
    return 0;
}
