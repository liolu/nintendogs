#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x1c];
    s32 unk_40;
} Obj;

s32 func_020649d4(void *arg0);

s32 func_020a8a20(u8 arg0) {
    u8 buf[0x7c0];
    Obj *p;

    if (data_02157828 == 0) {
        return arg0;
    }
    if (func_020649d4(buf) == 0) {
        arg0 += 2;
    } else {
        arg0 += 1;
    }
    arg0 += 6;
    p = (Obj *) data_02157828;
    if (p->unk_40 == 1) {
        if (p->unk_20 == 2) {
            arg0 += 1;
        }
    }
    return (u8) (arg0 + 1);
}
