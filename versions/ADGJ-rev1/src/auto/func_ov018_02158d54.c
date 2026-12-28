#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Obj;

void func_ov018_02158d54(Obj *arg0, s16 arg1) {
    arg0->unk_28 = arg1;
}
