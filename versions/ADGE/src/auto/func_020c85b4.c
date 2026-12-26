#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x30];
    s16 unk_34;
    s16 unk_36;
} Obj;

void func_020c85b4(Obj *arg0) {
    arg0->unk_34 = 0;
    arg0->unk_36 = 0;
    arg0->unk_02    = (u16) (arg0->unk_02 | 2);
}
