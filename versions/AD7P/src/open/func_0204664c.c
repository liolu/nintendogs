#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;

extern s32 func_02046a40(s32, s32, s32);
extern void func_0203e978(s32, s32);
void func_0204664c(Obj *arg0) {
    s32 temp_r1;

    arg0->unk_12e = 0x5000;
    if (func_02046a40((s32) arg0, 0, 1) != 0) {
        return;
    }
    temp_r1        = (*data_0214fc88 * 0x10DCD) + 1;
    *data_0214fc88 = temp_r1;
    switch ((u16) (((u32) (u16) temp_r1 * 0x64) >> 0x10)) {
        case 0:
            func_0203e978((s32) arg0, 0x2EC);
            return;
        case 1:
            func_0203e978((s32) arg0, 0x2F5);
            return;
        case 2:
            func_0203e978((s32) arg0, 0x2F7);
            return;
    }
}
