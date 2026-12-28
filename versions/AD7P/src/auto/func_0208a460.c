#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Obj;

void func_0208a460(s32 arg0) {
    Obj *temp_r1;

    temp_r1         = (Obj *) ((arg0 * 0xC) + (s32) &data_02158340);
    temp_r1->unk_08 = (u8) (temp_r1->unk_08 + 1);
}
