#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_0206eed0(Obj *arg0) {
    arg0->unk_0c = (s32) (arg0->unk_0c + (s32) arg0);
}
