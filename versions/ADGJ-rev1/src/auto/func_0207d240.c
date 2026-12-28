#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    u16 unk_08;
} Obj;

s32 func_0207d240(Obj *arg0) {
    return arg0->unk_00 + (arg0->unk_08 * 0x10);
}
