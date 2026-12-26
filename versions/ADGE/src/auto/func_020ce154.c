#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

extern void *data_02159e38;

s32 func_020ce154(s32 arg0) {
    return ((Obj *) data_02159e38)->unk_141c + 0xB8 + (arg0 * 8);
}
