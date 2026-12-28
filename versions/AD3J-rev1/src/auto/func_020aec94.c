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

void func_020aec94(s32 arg0) {
    if (((Obj *) data_02153740)->unk_b8 == 2) {
        ((Unk1 *) data_02153894)->unk_48 = arg0;
    }
}
