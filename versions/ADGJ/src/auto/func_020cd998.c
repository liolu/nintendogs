#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x78];
    s16 unk_78;
} Obj;

void func_020cd998(Obj *arg0) {
    arg0->unk_78 = 1;
}
