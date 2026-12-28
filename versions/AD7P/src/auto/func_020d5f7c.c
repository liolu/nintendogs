#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02159bd4;
extern s32 data_02159bd0;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_020d5f7c(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_02159bc4 = 0;
    data_02159bd4 = 0;
    data_02159bd0 = 0;
}
