#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 *unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_020d21a4(Obj *arg0) {
    s32 temp_r2;

    temp_r2 = arg0->unk_08;
    if (temp_r2 >= (s32) (*arg0->unk_00 - 1)) {
        return 0;
    }
    arg0->unk_08 = (s32) (temp_r2 + 1);
    arg0->unk_04 = 0;
    return 1;
}
