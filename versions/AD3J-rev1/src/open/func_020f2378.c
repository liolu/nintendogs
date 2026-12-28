#include "m2c.h"

extern u8 data_0213072a[];
extern u8 data_02132d78[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_02154cb8[];
s32 func_020ef690();
s32 func_020f2378(void) {
    u16 v = ((Obj *) data_02154cb8)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_0213072a, u8 *, v * 6);
    }
    return M2C_FIELD(data_02132d78, u8 *, func_020ef690());
}
