#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;
s32 func_020dec84(s32);
void func_020dedf8(s32);
s32 func_020deb98(s32);
void func_020ea6dc(s32);
void func_020eac04(s32, s32);
void func_020d2c64(s32, s32, s32, s32, s32);
void func_020ea630(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020dec84((s32) arg0) == 0) {
                return;
            }
            arg0->unk_2a = 0;
            func_020d2c64(2, 0xC1F, 0, (s32) func_020eac04, 0);
            return;
        case 1:
            func_020ea6dc((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
