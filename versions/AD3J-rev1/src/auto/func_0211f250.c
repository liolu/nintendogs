#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02156104;
extern s32 data_02156100;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_0211f250(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    data_021560f4 = 0;
    data_02156104 = 0;
    data_02156100 = 0;
}
