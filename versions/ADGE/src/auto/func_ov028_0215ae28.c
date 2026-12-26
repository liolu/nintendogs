#include "m2c.h"

typedef struct {
    u8 unk_00[0x114];
    s32 unk_114;
    s32 unk_118;
} Obj;

extern void *data_ov028_0215bfb4;

void func_ov028_0215ae28(s32 arg0, s32 arg1) {
    ((Obj *) data_ov028_0215bfb4)->unk_114 = arg0;
    ((Obj *) data_ov028_0215bfb4)->unk_118 = arg1;
}
