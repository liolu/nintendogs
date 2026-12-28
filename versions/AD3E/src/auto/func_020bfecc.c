#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0215567c;
extern s32 data_02155678;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u16 unk_0a;
} Obj;

s32 func_020bfecc(Obj *arg0) {
    u16 temp_r1;

    if (arg0->unk_02 == 0) {
        temp_r1 = arg0->unk_08;
        if (temp_r1 == 6) {
            data_0215567c = 0;
            data_02155678 = 8;
        } else if (temp_r1 == 7) {
            data_02155670 = arg0->unk_0a;
        }
        return 1;
    }
    return 0;
}
