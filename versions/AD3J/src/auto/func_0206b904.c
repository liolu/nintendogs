/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x7c];
    s32 unk_7c;
    u8 pad_80[0x2];
    u16 unk_82;
} Unk1;

typedef struct {
    u8 pad_0[0x7c];
    s32 unk_7c;
} Obj;
void func_0206b904(s32 arg0) {
    Unk1 *p;
    s32 v;

    ((Obj *) data_0214b688)->unk_7c = arg0;
    p                               = (Unk1 *) ((u8 *) data_0214b688);
    v                               = p->unk_7c;
    switch (v) {
        case 0:
        case 1:
        case 2:
        case 3:
            p->unk_82 = 1;
            break;
        case 4:
            p->unk_82 = 4;
            break;
        case 5:
        case 8:
        case 11:
        case 12:
            p->unk_82 = 5;
            break;
        case 6:
            p->unk_82 = 1;
            break;
        case 7:
            p->unk_82 = 6;
            break;
        case 9:
        case 10:
            p->unk_82 = 7;
            break;
        case 13:
            p->unk_82 = 8;
            break;
        case 14:
            p->unk_82 = 9;
            break;
        case 15:
            p->unk_82 = 10;
            break;
        case 16:
        case 17:
            p->unk_82 = 11;
            break;
    }
}
