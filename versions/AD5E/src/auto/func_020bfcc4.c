#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

s32 func_020bfcc4(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        if (arg0->unk_04 == 0xA) {
            data_0215569c = 0;
            if (data_02155698 == 8) {
                data_02155698 = 9;
            } else if (data_02155698 == 4) {
                data_02155698 = 5;
            }
        }
        return 1;
    }
    data_0215569c = 0;
    return 0;
}
