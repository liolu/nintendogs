#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x4];
    s32 unk_18;
} Obj;
void func_0206a77c(s32, s32, s32, s32, s32);
void func_020f9de4(Obj *arg0) {
    s32 state;
    s32 v;

    *(u32 *) 0x4001014 = ((arg0->unk_0c >> 12) << 16) & 0x1FF0000;
    state              = arg0->unk_00;
    if (state == 0 || state == 4) {
        v = arg0->unk_10 >> 12;
        func_0206a77c(0x4001050, 2, 4, v, 16 - v);
        return;
    }
    if (state == 1 || state == 3) {
        v = arg0->unk_18 >> 12;
        func_0206a77c(0x4001050, 0x10, 2, v, 16 - v);
    }
}
