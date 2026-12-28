#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_021206fc(Obj *arg0, s32 arg1) {
    arg0->unk_44 = arg1;
}
