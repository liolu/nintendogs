#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
s32 func_02067fe0(u16, s32, s32);
s32 func_02086634(s32, s32);
void func_02111490(s32 arg0, s32 arg1) {
    volatile u16 z = 0;
    s32 v;
    s32 size;

    data_0215eeb8 = (void *) arg0;
    func_02067fe0(z, arg0, 0xA8);
    v    = ((Obj *) data_0215ec98)->unk_a8;
    size = 0x19000;
    switch (v) {
        case 9:
            size = 0x40000;
            break;
        case 0xA:
            size = 0x1B800;
            break;
    }
    ((Unk1 *) data_0215eeb8)->unk_04 = func_02086634(arg1, size);
}
