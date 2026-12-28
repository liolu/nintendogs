#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

void func_0209ad44(void) {
    ((Obj *) &data_02159758)->unk_30 = 1;
}
