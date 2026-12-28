#include "m2c.h"

extern u8 data_02130732[];
extern u8 data_02132d80[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_02154cb8[];
s32 func_020ef698();
s32 func_020f2380(void) {
    u16 v = ((Obj *) data_02154cb8)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_02130732, u8 *, v * 6);
    }
    return M2C_FIELD(data_02132d80, u8 *, func_020ef698());
}
