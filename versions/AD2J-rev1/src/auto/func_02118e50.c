#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

void func_02118e50(Obj *arg0) {
    arg0->unk_4c = 1;
}
