#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x114];
    s32 unk_114;
    s32 unk_118;
} Obj;

void func_ov028_02158d68(s32 arg0, s32 arg1) {
    ((Obj *) data_ov028_02159ef4)->unk_114 = arg0;
    ((Obj *) data_ov028_02159ef4)->unk_118 = arg1;
}
