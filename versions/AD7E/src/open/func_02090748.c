#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;
s32 func_0208ddb4(void);
extern u8 data_02156808[];
extern u32 data_021577b8;
s32 func_02090748(void) {
    u32 t;

    if (func_0208ddb4() == 0) {
        return 0;
    }
    t = ((Obj *) data_02156808)->unk_10;
    if (t > 0x12C && ((Obj *) data_02156808)->unk_14 > t * 7 / 10 && ((Obj *) data_02156808)->unk_18 < t * 8 / 100) {
        if (data_021577b8 < 0xFFFF) {
            data_021577b8++;
        }
        if (data_021577b8 == 4) {
            return 1;
        }
    } else {
        data_021577b8 = 0;
    }
    return 0;
}
