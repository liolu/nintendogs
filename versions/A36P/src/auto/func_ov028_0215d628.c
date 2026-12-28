#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_ov028_0215d628(s32 arg0) {
    ((Obj *) data_ov028_0215df90)->unk_14 = arg0;
}
