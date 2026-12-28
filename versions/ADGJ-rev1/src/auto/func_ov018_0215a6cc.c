#include "m2c.h"

typedef struct {
    u8 unk_00[0xac];
    void *unk_ac;
} Obj;

void func_ov018_0215a6cc(Obj *arg0) {
    M2C_FIELD(arg0->unk_ac, s32 *, 0) = 0;
    M2C_FIELD(arg0->unk_ac, s16 *, 4) = 0;
}
