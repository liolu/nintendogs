#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_021594ec;
extern s32 data_021594e8;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_020d5c80(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_021594dc = 0;
    data_021594ec = 0;
    data_021594e8 = 0;
}
