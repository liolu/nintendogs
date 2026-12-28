#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
} Obj;
void func_020d2b80(s32 arg0);
void func_020d29e0(s32 arg0);
void func_020d2978(Obj *arg0) {
    switch (arg0->unk_14) {
        case 0:
            func_020d2b80((s32) arg0);
            break;
        case 1:
            func_020d29e0((s32) arg0);
            break;
        case 2:
            func_020d2b80((s32) arg0);
            func_020d29e0((s32) arg0);
            break;
        case 3:
            func_020d29e0((s32) arg0);
            func_020d2b80((s32) arg0);
            break;
    }
}
