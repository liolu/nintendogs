#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

void func_ov019_0215b1cc(Obj *arg0, s16 arg1) {
    arg0->unk_1e = arg1;
}
