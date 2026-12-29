#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;
s32 func_020685ac(void);
extern u8 data_0214a724[];
extern u32 data_0214b684;
s32 func_0206af40(void) {
    u32 t;

    if (func_020685ac() == 0) {
        return 0;
    }
    t = ((Obj *) data_0214a724)->unk_10;
    if (t > 0x12C && ((Obj *) data_0214a724)->unk_14 > t * 7 / 10 && ((Obj *) data_0214a724)->unk_18 < t * 8 / 100) {
        if (data_0214b684 < 0xFFFF) {
            data_0214b684++;
        }
        if (data_0214b684 == 4) {
            return 1;
        }
    } else {
        data_0214b684 = 0;
    }
    return 0;
}
