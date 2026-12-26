#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x1c];
    s32 unk_40;
} Obj;

extern u8 *data_02155660;
s32 func_02064584(void *arg0);

s32 func_020bd6c4(u8 arg0) {
    u8 buf[0x7B8];
    Obj *p;

    if (data_02155660 == 0) {
        return arg0;
    }
    if (func_02064584(buf) == 0) {
        arg0 += 2;
    } else {
        arg0 += 1;
    }
    arg0 += 6;
    p = (Obj *) data_02155660;
    if (p->unk_40 == 1) {
        if (p->unk_20 == 2) {
            arg0 += 1;
        }
    }
    return (u8) (arg0 + 1);
}
