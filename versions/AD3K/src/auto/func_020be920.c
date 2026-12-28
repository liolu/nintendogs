#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

void func_020be920(Obj *arg0) {
    arg0->unk_20 = (u16) (arg0->unk_20 | 1);
}
