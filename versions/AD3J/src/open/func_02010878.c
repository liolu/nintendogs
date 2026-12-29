#include "m2c.h"

extern u8 data_021235fe[];
extern u8 data_02125c4c[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_0214a2c4[];
s32 func_0200db9c();
s32 func_02010878(void) {
    u16 v = ((Obj *) data_0214a2c4)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_021235fe, u8 *, v * 6);
    }
    return M2C_FIELD(data_02125c4c, u8 *, func_0200db9c());
}
