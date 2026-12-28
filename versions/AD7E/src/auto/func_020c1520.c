#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;

void func_020c1520(void) {
    if (((Obj *) data_0215b86c)->unk_06 != 5) {
        ((Obj *) data_0215b86c)->unk_08 = 1;
    }
}
