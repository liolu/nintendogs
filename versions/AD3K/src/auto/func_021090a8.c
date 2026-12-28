#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_021090a8(s32 arg0) {
    if (((Obj *) data_0215ec98)->unk_b8 == 2) {
        ((Unk1 *) data_0215ee14)->unk_48 = arg0;
    }
}
