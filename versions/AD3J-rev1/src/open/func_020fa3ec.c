#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;
s32 func_020f7a58(void);
extern u8 data_02155110[];
extern u32 data_02156070;
s32 func_020fa3ec(void) {
    u32 t;

    if (func_020f7a58() == 0) {
        return 0;
    }
    t = ((Obj *) data_02155110)->unk_10;
    if (t > 0x12C && ((Obj *) data_02155110)->unk_14 > t * 7 / 10 && ((Obj *) data_02155110)->unk_18 < t * 8 / 100) {
        if (data_02156070 < 0xFFFF) {
            data_02156070++;
        }
        if (data_02156070 == 4) {
            return 1;
        }
    } else {
        data_02156070 = 0;
    }
    return 0;
}
