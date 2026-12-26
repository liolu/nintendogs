#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2ec];
    s16 unk_2ec;
} Obj;

extern void *data_021555f4;

void func_020a5828(void) {
    ((Obj *) data_021555f4)->unk_2ec = 2;
}
