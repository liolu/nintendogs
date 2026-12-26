#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

extern void *data_02159e38;

s32 func_020cece8(void) {
    return (s32) M2C_FIELD(((Obj *) data_02159e38)->unk_141c, u16 *, 0x7C);
}
