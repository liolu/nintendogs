#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

void func_0209bc4c(void) {
    ((Obj *) &data_0215c680)->unk_30 = 1;
}
