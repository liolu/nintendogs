#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0215cafc;
extern s32 data_0215caf8;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_020d6d38(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_0215caec = 0;
    data_0215cafc = 0;
    data_0215caf8 = 0;
}
