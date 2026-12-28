#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0215569c;
extern s32 data_02155698;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_020bf888(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_0215568c = 0;
    data_0215569c = 0;
    data_02155698 = 0;
}
