#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b4];
    s32 unk_4868;
    u8 unk_486c[0xc8fc];
    u16 unk_11160;
} Obj;

void func_0211e56c(void) {
    if (((Obj *) data_0215ec98)->unk_b4 == 0x17) {
        if (((Obj *) data_0215ec98)->unk_11160 == 0) {
            ((Obj *) data_0215ec98)->unk_4868 = 1;
        }
        return;
    }
    ((Obj *) data_0215ec98)->unk_4868 = 1;
}
