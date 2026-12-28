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

void func_020e4d5c(s32 arg0) {
    if (((Obj *) data_02154940)->unk_b8 == 2) {
        ((Unk1 *) data_02154a94)->unk_48 = arg0;
    }
}
