#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0xb4];
    s32 unk_16c;
} Obj;

void func_020c51b0(Obj *arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if ((1 << arg1) != 0) {
        var_r2 = 0;
    }
    arg0->unk_16c = (s32) (arg0->unk_16c & var_r2);
    arg0->unk_b4  = (s32) (arg0->unk_b4 + 0x52);
}
