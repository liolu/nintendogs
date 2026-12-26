#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

extern void *data_0215a03c;

void func_0210583c(void) {
    ((Obj *) data_0215a03c)->unk_04 = 0;
    ((Obj *) data_0215a03c)->unk_08 = 0;
}
