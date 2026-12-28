#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_020f91a8(s32 arg0) {
    if (((Obj *) data_02159eb4)->unk_b8 == 0x28) {
        ((Unk1 *) data_0215a008)->unk_1c = arg0;
    }
}
