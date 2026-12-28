#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02159350;
extern s32 data_0215934c;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_020d5cec(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_02159340 = 0;
    data_02159350 = 0;
    data_0215934c = 0;
}
