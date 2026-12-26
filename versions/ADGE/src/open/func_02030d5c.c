#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
extern s32 *data_0214da84;
s32 func_02030d5c(Obj *arg0, s32 arg1) {
    s32 temp;
    u16 r;

    switch (arg1) {
        case 0:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 5) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0xA1;
                    return 1;
                case 1:
                    arg0->unk_ea = 0xA2;
                    return 1;
                case 2:
                    arg0->unk_ea = 0xA3;
                    return 1;
                case 3:
                    arg0->unk_ea = 0xA4;
                    return 1;
                case 4:
                    arg0->unk_ea = 0xA5;
                    return 1;
                default:
                    break;
            }
            break;
        case 1:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 2) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0xAD;
                    return 1;
                case 1:
                    arg0->unk_ea = 0xAE;
                    return 1;
                default:
                    break;
            }
            break;
        case 2:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 3) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0xB6;
                    return 1;
                case 1:
                    arg0->unk_ea = 0x83;
                    return 1;
                case 2:
                    arg0->unk_ea = 0x85;
                    return 1;
            }
        case 3:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 3) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0xB7;
                    return 1;
                case 1:
                    arg0->unk_ea = 0x84;
                    return 1;
                case 2:
                    arg0->unk_ea = 0x86;
                    return 1;
            }
        case 4:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 2) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0xBC;
                    return 1;
                case 1:
                    arg0->unk_ea = 0xBD;
                    return 1;
                default:
                    break;
            }
            break;
        case 5:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 2) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0xC4;
                    return 1;
                case 1:
                    arg0->unk_ea = 0x8B;
                    return 1;
            }
        case 6:
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 2) >> 16);
            switch (r) {
                case 0:
                    arg0->unk_ea = 0xC5;
                    return 1;
                case 1:
                    arg0->unk_ea = 0x8C;
                    return 1;
            }
        case 7:
            arg0->unk_ea = 0xD2;
            return 1;
        case 8:
            arg0->unk_ea = 0xD3;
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
            arg0->unk_ea = 0xE6;
            return 1;
        case 14:
            arg0->unk_ea = 0xE7;
            return 1;
        default:
            break;
    }
    return 0;
}
