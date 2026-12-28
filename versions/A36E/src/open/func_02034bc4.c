#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
s32 func_02034bc4(Obj *arg0) {
    switch (arg0->unk_ea) {
        case 0x3D6:
            return 0;
        case 0x3D7:
            return 1;
        case 0x3D8:
            return 2;
        case 0x3D9:
            return 3;
    }
    return -1;
}
