#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;
s32 func_020bd30c(void);
extern u8 data_021539a8[];
extern u32 data_02154908;
s32 func_020bfca0(void) {
    u32 t;

    if (func_020bd30c() == 0) {
        return 0;
    }
    t = ((Obj *) data_021539a8)->unk_10;
    if (t > 0x12C && ((Obj *) data_021539a8)->unk_14 > t * 7 / 10 && ((Obj *) data_021539a8)->unk_18 < t * 8 / 100) {
        if (data_02154908 < 0xFFFF) {
            data_02154908++;
        }
        if (data_02154908 == 4) {
            return 1;
        }
    } else {
        data_02154908 = 0;
    }
    return 0;
}
