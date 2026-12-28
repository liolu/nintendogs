#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;
s32 func_020dfa18(void);
extern u8 data_0215ad10[];
extern u32 data_0215bc70;
s32 func_020e23ac(void) {
    u32 t;

    if (func_020dfa18() == 0) {
        return 0;
    }
    t = ((Obj *) data_0215ad10)->unk_10;
    if (t > 0x12C && ((Obj *) data_0215ad10)->unk_14 > t * 7 / 10 && ((Obj *) data_0215ad10)->unk_18 < t * 8 / 100) {
        if (data_0215bc70 < 0xFFFF) {
            data_0215bc70++;
        }
        if (data_0215bc70 == 4) {
            return 1;
        }
    } else {
        data_0215bc70 = 0;
    }
    return 0;
}
