#include "m2c.h"

extern u8 data_0212fdc6[];
extern u8 data_02132484[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_02159074[];
s32 func_020a091c();
s32 func_020a366c(void) {
    u16 v = ((Obj *) data_02159074)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_0212fdc6, u8 *, v * 6);
    }
    return M2C_FIELD(data_02132484, u8 *, func_020a091c());
}
