#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

void func_ov007_0215d704(s32 arg0) {
    ((Obj *) data_ov007_02160be0)->unk_20 = arg0;
}
