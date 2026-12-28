#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;
s32 func_020e0a64(void);
extern u8 data_0215dcb0[];
extern u32 data_0215ec60;
s32 func_020e33f8(void) {
    u32 t;

    if (func_020e0a64() == 0) {
        return 0;
    }
    t = ((Obj *) data_0215dcb0)->unk_10;
    if (t > 0x12C && ((Obj *) data_0215dcb0)->unk_14 > t * 7 / 10 && ((Obj *) data_0215dcb0)->unk_18 < t * 8 / 100) {
        if (data_0215ec60 < 0xFFFF) {
            data_0215ec60++;
        }
        if (data_0215ec60 == 4) {
            return 1;
        }
    } else {
        data_0215ec60 = 0;
    }
    return 0;
}
