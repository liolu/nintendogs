#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

void func_0200dd00(void) {
    ((Obj *) &data_0214a530)->unk_24 = 0;
    ((Obj *) &data_0214a530)->unk_20 = 0;
}
