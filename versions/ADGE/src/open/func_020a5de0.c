#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
    u8 unk_80[0x2];
    u16 unk_82;
} Unk1;

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;
extern void *data_021555f4;
void func_020a5de0(s32 arg0) {
    Unk1 *p;
    s32 v;

    ((Obj *) data_021555f4)->unk_7c = arg0;
    p                                      = (Unk1 *) ((u8 *) data_021555f4);
    v                                      = p->unk_7c;
    switch (v) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            p->unk_82 = 1;
            break;
        case 5:
            p->unk_82 = 4;
            break;
        case 6:
        case 9:
        case 12:
        case 13:
            p->unk_82 = 5;
            break;
        case 7:
            p->unk_82 = 1;
            break;
        case 8:
            p->unk_82 = 6;
            break;
        case 10:
        case 11:
            p->unk_82 = 7;
            break;
        case 14:
            p->unk_82 = 8;
            break;
        case 15:
            p->unk_82 = 9;
            break;
        case 16:
            p->unk_82 = 10;
            break;
        case 17:
        case 18:
            p->unk_82 = 11;
            break;
    }
}
