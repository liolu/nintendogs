#include "engine.h"
#include "m2c.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
} Obj;

s32 func_0200725c(Obj *arg0) {
    if ((u32) arg0->unk_00 >= 0x18U) {
        return 0;
    }
    if ((u32) arg0->unk_04 >= 0x3CU) {
        return 0;
    }
    if ((u32) arg0->unk_08 < 0x3CU) {
        return 1;
    }
    return 0;
}
