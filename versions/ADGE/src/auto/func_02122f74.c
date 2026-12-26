#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x124];
    s16 unk_124;
} Obj;

extern void *data_0215a064;

void func_02122f74(s32 arg0) {
    ((Obj *) data_0215a064)->unk_124 = (s16) arg0;
}
