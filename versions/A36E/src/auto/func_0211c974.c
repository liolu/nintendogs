#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02154b6c;
extern s32 data_02154b68;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_0211c974(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_02154b5c = 0;
    data_02154b6c = 0;
    data_02154b68 = 0;
}
