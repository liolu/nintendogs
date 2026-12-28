#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02156104;
extern s32 data_02156100;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u16 unk_0a;
} Obj;

s32 func_0211f80c(Obj *arg0) {
    u16 temp_r1;

    if (arg0->unk_02 == 0) {
        temp_r1 = arg0->unk_08;
        if (temp_r1 == 6) {
            data_02156104 = 0;
            data_02156100 = 8;
        } else if (temp_r1 == 7) {
            data_021560f8 = arg0->unk_0a;
        }
        return 1;
    }
    return 0;
}
