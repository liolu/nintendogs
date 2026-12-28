#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;
extern s32 func_0204659c(s32, s32, s32);
extern void func_0203e4e8(s32, s32);
void func_020460dc(Obj *arg0) {
    s32 temp_r1;

    arg0->unk_12e = 0xB000;
    if (func_0204659c((s32) arg0, 1, 1) != 0) {
        return;
    }
    temp_r1        = (*data_0214b904 * 0x10DCD) + 1;
    *data_0214b904 = temp_r1;
    switch ((u16) (((u32) (u16) temp_r1 * 0x64) >> 0x10)) {
        case 0:
            func_0203e4e8((s32) arg0, 0x2ED);
            return;
        case 1:
            func_0203e4e8((s32) arg0, 0x2F6);
            return;
        case 2:
            func_0203e4e8((s32) arg0, 0x2F8);
            return;
    }
}
