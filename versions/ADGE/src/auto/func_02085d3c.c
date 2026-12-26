#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

s32 func_02085d3c(Obj *arg0, s32 arg1) {
    return (M2C_FIELD(((arg1 * 6) + ((s32) arg0 + arg0->unk_08)), u16 *, 2) * 0xC) +
           ((s32) arg0 + arg0->unk_0c);
}
