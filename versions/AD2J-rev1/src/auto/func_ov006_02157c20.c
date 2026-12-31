/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x28];
    s32 unk_28;
    u8 pad_2c[0x1c];
    s32 unk_48;
} Obj;

s32 func_02065a48(void *arg0);

s32 func_ov006_02157c20(u8 arg0) {
    u8 buf[0x9b8];
    Obj *p;

    if (data_ov006_0215bb60 == 0) {
        return arg0;
    }
    if (func_02065a48(buf) == 0) {
        arg0 += 2;
    } else {
        arg0 += 1;
    }
    arg0 += 6;
    p = (Obj *) data_ov006_0215bb60;
    if (p->unk_48 == 1) {
        if (p->unk_28 == 2) {
            arg0 += 1;
        }
    }
    return arg0;
}
