/* compiler: 1.2/sp2p3  */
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
    u8 unk_bc[0x1c60];
    s32 unk_1d1c;
    u8 unk_1d20[0xf44c];
    s32 unk_11168;
} Obj;

void func_020e4e34(s32 arg0) {
    ((Obj *) data_0215b8b4)->unk_1d1c = 2;
    if (((Obj *) data_0215b8b4)->unk_b8 == 2) {
        ((Unk1 *) data_0215ba08)->unk_48 = 1;
    }
    ((Obj *) data_0215b8b4)->unk_11168 = arg0;
}
