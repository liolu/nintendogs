#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0214b714;
extern s32 data_0214b710;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_02084d04(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_0214b704 = 0;
    data_0214b714 = 0;
    data_0214b710 = 0;
}
