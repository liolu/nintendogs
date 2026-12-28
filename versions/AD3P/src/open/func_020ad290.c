#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

s32 func_02042938();
void func_020df388();
void func_020df444();

s32 func_020ad290(Obj *arg0) {
    s32 var = 1;
    s32 mode;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        if (func_02042938() != 0) {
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
        func_020df388();
    } else {
        func_020df444();
    }
    return var;
}
