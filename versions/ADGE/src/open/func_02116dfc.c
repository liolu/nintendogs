#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
    u16 unk_28;
    u8 unk_2a[0x4];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0x4e];
    u16 unk_80;
    u8 unk_82[0x8e];
    u16 unk_110;
    u16 unk_112;
    u16 unk_114;
} Obj;

void func_020e16dc();
void func_020e1674();
void func_02118c10();

void func_02116dfc(Obj *arg0, s32 arg1, s32 arg2) {
    u16 a;
    u16 b;

    arg0->unk_28 = arg1;
    arg0->unk_80 = arg0->unk_26;
    arg0->unk_2e = 4;
    arg0->unk_30 = 0;

    switch (arg1) {
        case 0:
        case 3:
        case 7:
        case 10:
        case 14:
        case 17:
        case 20:
        case 22:
            break;
        case 5:
            data_0215a060 = arg0->unk_26;
            break;
        case 12:
            func_020e16dc();
            break;
        case 11:
            func_020e1674(arg2);
            break;
        case 21:
            a                       = *(volatile u16 *) ((u8 *) arg0 + 0x10E);
            b                       = arg0->unk_110;
            arg0->unk_112 = a;
            arg0->unk_114 = b;
            func_02118c10((u8 *) arg0);
            break;
        case 0x23:
            break;
        case 0x24:
            break;
    }
}
