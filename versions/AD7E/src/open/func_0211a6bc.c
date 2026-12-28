#include "m2c.h"

extern u8 data_021345d6[];
extern u8 data_02136c94[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_0215ba8c[];
s32 func_021178cc();
s32 func_0211a6bc(void) {
    u16 v = ((Obj *) data_0215ba8c)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_021345d6, u8 *, v * 6);
    }
    return M2C_FIELD(data_02136c94, u8 *, func_021178cc());
}
