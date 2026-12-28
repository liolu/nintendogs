#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

void func_02099804(Obj *arg0) {
    arg0->unk_02 = (u16) (arg0->unk_02 | 8);
    arg0->unk_04 = (u16) (arg0->unk_04 | 1);
}
