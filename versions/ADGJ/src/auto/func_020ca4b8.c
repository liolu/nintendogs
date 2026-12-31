/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

extern s32 func_020ca59c(s32 arg0, s32 arg1);

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Out;

void func_020ca4b8(Out *o, s32 arg1, s32 arg2) {
    s32 v;
    u16 x;

    v         = func_020ca59c(arg1, arg2);
    o->unk_00 = 0;
    o->unk_04 = 8;
    o->unk_06 = (u16) v;
    o->unk_08 = 0x1000;
    o->unk_18 = 0;
    o->unk_1c = 0;
    o->unk_20 = 0;
    o->unk_24 = 0;
    o->unk_10 = 0;
    o->unk_14 = *(s32 *) (data_0212f6fc + v * 0x1C + 0x14);
    x         = *data_021554b0;
    switch (x) {
        case 0xC:
            o->unk_14 = 0xA000;
            break;
        case 0x8003:
            if (o->unk_14 > 0x13000) {
                o->unk_14 = 0x13000;
            }
            break;
    }
    o->unk_08 = 0x1000;
    if (v == 0x1B) {
        o->unk_10 = 0x5000;
    }
    o->unk_0c = (s32) (((s64) o->unk_14 * o->unk_08 + 0x800) >> 12);
}
