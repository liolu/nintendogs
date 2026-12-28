#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x38];
    void *unk_48;
} Obj;
void func_020f3bdc(s32 arg0) {
    s32 v;

    v                               = (s32) (((s64) arg0 * 0xA000 + 0x800) >> 12);
    ((Obj *) data_0215be44)->unk_0c = v;
    M2C_FIELD(M2C_FIELD(((Obj *) data_0215be44)->unk_48, void **, 0x78), s32 *, 8) = ((Obj *) data_0215be44)->unk_0c;
}
