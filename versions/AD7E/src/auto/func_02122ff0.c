#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b4];
    s32 unk_4868;
    u8 unk_486c[0xc8f4];
    u16 unk_11160;
} Obj;

void func_02122ff0(void) {
    if (((Obj *) data_0215b8b4)->unk_b4 == 0x1D) {
        if (((Obj *) data_0215b8b4)->unk_11160 == 0) {
            ((Obj *) data_0215b8b4)->unk_4868 = 1;
        }
        return;
    }
    ((Obj *) data_0215b8b4)->unk_4868 = 1;
}
