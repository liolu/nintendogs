#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

s32 func_02042618();
void func_02096c3c();
void func_02096cf8();

s32 func_020de630(Obj *arg0) {
    s32 var = 1;
    s32 mode;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        if (func_02042618() != 0) {
            var = 0;
        }
    }
    mode = 1;
    switch (arg0->unk_7c) {
        case 0x30:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x4B:
        case 0x4E:
        case 0x64:
            mode = 0;
            break;
    }
    if (mode != 0) {
        func_02096c3c();
    } else {
        func_02096cf8();
    }
    return var;
}
