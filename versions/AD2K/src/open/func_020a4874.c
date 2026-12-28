#include "m2c.h"

extern u8 data_021320c6[];
extern u8 data_02134784[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_0215c680[];
s32 func_020a1b24();
s32 func_020a4874(void) {
    u16 v = ((Obj *) data_0215c680)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_021320c6, u8 *, v * 6);
    }
    return M2C_FIELD(data_02134784, u8 *, func_020a1b24());
}
