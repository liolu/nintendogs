#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s16 *unk_74;
} Obj;

void func_020054f8(Obj *arg0, s32 arg1) {
    *arg0->unk_74 = (s16) arg1;
}
