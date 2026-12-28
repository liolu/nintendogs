/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk1;

typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 unk_04[0xe];
    u16 unk_12;
    u8 unk_14[0x8];
    u16 unk_1c;
    u8 unk_1e[0x26];
    s16 unk_44;
} Obj;

M2C_UNK func_0209f8d8(u16);                         /* extern */
M2C_UNK func_020a17bc(u16);                         /* extern */
M2C_UNK func_02105f94(void *);                      /* extern */
M2C_UNK func_02107220();                            /* extern */
s32 func_021093b8();                                /* extern */
M2C_UNK func_021093e4(M2C_UNK);                     /* extern */
M2C_UNK func_02109ac0(s32);                         /* extern */
M2C_UNK func_02109b50();                            /* extern */

void func_02105e64(Unk1 *arg0, Obj *arg1) {
    u16 temp_r1;
    u16 temp_r1_2;

    temp_r1 = arg1->unk_02;
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            func_02109b50();
            break;
        case 4:                                         /* switch 1 */
            temp_r1_2 = arg1->unk_12;
            switch (temp_r1_2) {                        /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    arg0->unk_1c = 1;
                    break;
                case 3:                                     /* switch 2 */
                    arg0->unk_1c = 2;
                    break;
                case 4:                                     /* switch 2 */
                    arg0->unk_1c = 1;
                    break;
                default:                                    /* switch 2 */
                    arg0->unk_1c = 0;
                    break;
            }
            func_02109ac0(arg0->unk_1c);
            break;
        case 6:                                         /* switch 1 */
            arg0->unk_10 = 1;
            break;
        case 8:                                         /* switch 1 */
            arg0->unk_14 = 1;
            break;
        case 9:                                         /* switch 1 */
            func_020a17bc(arg1->unk_1c);
            break;
        case 10:                                        /* switch 1 */
            func_0209f8d8(arg1->unk_1c);
            break;
        case 11:                                        /* switch 1 */
            arg0->unk_18 = 1;
            break;
        case 1:                                         /* switch 1 */
            func_02107220();
            break;
        case 12:                                        /* switch 1 */
            func_02105f94(arg1);
            break;
    }
    if (arg1->unk_00 != 3) {
        return;
    }
    if (func_021093b8() == 0) {
        return;
    }
    arg1->unk_44 = 1;
    func_021093e4(0);
}
