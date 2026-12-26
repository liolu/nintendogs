#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
extern s32 *data_0214da84;
s32 func_020315a8(Obj *arg0, s32 arg1) {
    s32 temp;
    u16 r;

    switch (arg1) {
        case 0:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 6) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0x5B;
                    return 1;
                case 1:
                    arg0->unk_ea = 0xA1;
                    return 1;
                case 2:
                    arg0->unk_ea = 0xA2;
                    return 1;
                default:
                    arg0->unk_ea = 0x257;
                    return 1;
            }
        case 1:
            arg0->unk_ea = 0xAC;
            return 1;
        case 2:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 3) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0x83;
                    return 1;
                case 1:
                    arg0->unk_ea = 0x85;
                    return 1;
                case 2:
                    arg0->unk_ea = 0xB2;
                    return 1;
                default:
                    break;
            }
            break;
        case 3:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 3) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0x84;
                    return 1;
                case 1:
                    arg0->unk_ea = 0x86;
                    return 1;
                case 2:
                    arg0->unk_ea = 0xB3;
                    return 1;
                default:
                    break;
            }
            break;
        case 4:
            arg0->unk_ea = 0xBA;
            return 1;
        case 5:
            arg0->unk_ea = 0xC0;
            return 1;
        case 6:
            arg0->unk_ea = 0xC1;
            return 1;
        case 7:
            arg0->unk_ea = 0xCA;
            return 1;
        case 8:
            arg0->unk_ea = 0xCB;
            return 1;
        case 9:
            arg0->unk_ea = 0xDC;
            return 1;
        case 10:
            arg0->unk_ea = 0xDD;
            return 1;
        case 11:
            arg0->unk_ea = 0xE0;
            return 1;
        case 12:
            arg0->unk_ea = 0xE1;
            return 1;
        case 13:
            arg0->unk_ea = 0xE4;
            return 1;
        case 14:
            arg0->unk_ea = 0xE5;
            return 1;
        default:
            break;
    }
    return 0;
}
