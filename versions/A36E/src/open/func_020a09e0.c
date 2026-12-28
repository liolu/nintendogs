#include "m2c.h"

extern u8 data_0212c652[];
extern u8 data_0212ecbc[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_02153508[];
s32 func_0209dc90();
s32 func_020a09e0(void) {
    u16 v = ((Obj *) data_02153508)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_0212c652, u8 *, v * 6);
    }
    return M2C_FIELD(data_0212ecbc, u8 *, func_0209dc90());
}
