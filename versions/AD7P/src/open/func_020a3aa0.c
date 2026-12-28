#include "m2c.h"

extern u8 data_021305f6[];
extern u8 data_02132cb4[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_02159758[];
s32 func_020a0cb0();
s32 func_020a3aa0(void) {
    u16 v = ((Obj *) data_02159758)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_021305f6, u8 *, v * 6);
    }
    return M2C_FIELD(data_02132cb4, u8 *, func_020a0cb0());
}
