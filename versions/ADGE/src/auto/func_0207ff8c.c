#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
    s32 unk_80;
} Obj;

void func_0207ff8c(Obj *arg0, Unk1 *arg1) {
    s32 temp_r3;

    temp_r3 = arg0->unk_80;
    if (temp_r3 == 0) {
        arg0->unk_7c = (s32) arg1;
    } else {
        M2C_FIELD(arg0->unk_7c, s32 *, 0x10) = (s32) arg1;
    }
    arg1->unk_0c  = temp_r3;
    arg1->unk_10 = 0;
    arg0->unk_80 = (s32) arg1;
}
