#include "m2c.h"

extern u8 data_0212fd52[];
extern u8 data_02132410[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_02158ed8[];
s32 func_020a0a1c();
s32 func_020a380c(void) {
    u16 v = ((Obj *) data_02158ed8)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_0212fd52, u8 *, v * 6);
    }
    return M2C_FIELD(data_02132410, u8 *, func_020a0a1c());
}
