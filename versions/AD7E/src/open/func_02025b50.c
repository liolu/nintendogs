#include "m2c.h"

typedef struct {
    u8 unk_00[0x920];
    s32 unk_920;
    u8 unk_924[0xc4];
    void *unk_9e8;
} Obj;
void func_02025b50(Obj *arg0) {
    s32 x = M2C_FIELD(arg0->unk_9e8, s32 *, 8);

    arg0->unk_920 = (s32) (((s64) x * 0x1E6E + 0x800) >> 12);
}
