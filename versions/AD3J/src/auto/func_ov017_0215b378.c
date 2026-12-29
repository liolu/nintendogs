#include "m2c.h"

typedef struct {
    u8 unk_00[0xac];
    void *unk_ac;
} Obj;

void func_ov017_0215b378(Obj *arg0) {
    M2C_FIELD(arg0->unk_ac, s32 *, 0) = 0;
    M2C_FIELD(arg0->unk_ac, s32 *, 4) = 0;
}
