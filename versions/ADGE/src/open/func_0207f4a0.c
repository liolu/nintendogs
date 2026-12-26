#include "m2c.h"

typedef struct {
    u8 unk_00[0x84];
    s32 unk_84;
    u8 unk_88[0x4];
    s32 unk_8c;
} Obj;
void func_0207f4a0(Obj *arg0, s32 arg1) {
    arg0->unk_8c                                                     = arg1;
    M2C_FIELD(arg0->unk_84 + arg0->unk_8c, s32 *, 0) = 0x597DFBD9;
}
