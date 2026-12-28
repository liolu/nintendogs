#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;

void func_02109d60(void) {
    if (((Obj *) data_02156a20)->unk_06 != 5) {
        ((Obj *) data_02156a20)->unk_08 = 1;
    }
}
