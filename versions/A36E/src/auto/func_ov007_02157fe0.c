/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x20];
    s32 unk_20;
    u8 pad_24[0x4];
    s32 unk_28;
    u8 pad_2c[0x14];
    s32 unk_40;
    u8 pad_44[0x4];
    s32 unk_48;
} Obj;

s32 func_020643c8(void *arg0);

s32 func_ov007_02157fe0(u8 arg0) {
    u8 buf[0x7B8];
    Obj *p;

    if (data_ov007_0215bf20 == 0) {
        return arg0;
    }
    if (func_020643c8(buf) == 0) {
        arg0 += 2;
    } else {
        arg0 += 1;
    }
    arg0 += 6;
    p = (Obj *) data_ov007_0215bf20;
    if (p->unk_48 == 1) {
        if (p->unk_28 == 2) {
            arg0 += 1;
        }
    }
    return arg0;
}
