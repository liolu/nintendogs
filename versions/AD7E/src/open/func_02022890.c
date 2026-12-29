#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x86];
    s16 unk_86;
    s16 unk_88;
} Obj;
void func_02022980(M2C_UNK, s32 *);
void func_02022890(M2C_UNK arg0) {
    s32 local[3];

    local[0] = (s32) ((Obj *) data_0215b894)->unk_86 << 12;
    local[1] = (s32) ((Obj *) data_0215b894)->unk_88 << 12;
    local[2] = -0x4000;
    func_02022980(arg0, local);
}
