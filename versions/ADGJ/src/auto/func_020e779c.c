/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x10];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk1;

typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 pad_4[0xc];
    u16 unk_10;
    u16 unk_12;
    u8 pad_14[0x6];
    u16 unk_1a;
    u16 unk_1c;
    u8 pad_1e[0x22];
    s16 unk_40;
    u8 pad_42[0x2];
    s16 unk_44;
} Obj;

M2C_UNK func_0200cba0(u16);                         /* extern */
M2C_UNK func_0200ea3c(u16);                         /* extern */
M2C_UNK func_020e78cc(void *);                      /* extern */
M2C_UNK func_020e8b60();                            /* extern */
s32 func_020ea2fc();                                /* extern */
M2C_UNK func_020ea328(M2C_UNK);                     /* extern */
M2C_UNK func_020ea9f4(s32);                         /* extern */
M2C_UNK func_020eaa84();                            /* extern */

void func_020e779c(Unk1 *arg0, Obj *arg1) {
    u16 temp_r1;
    u16 temp_r1_2;

    temp_r1 = arg1->unk_02;
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            func_020eaa84();
            break;
        case 4:                                         /* switch 1 */
            temp_r1_2 = arg1->unk_10;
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
            func_020ea9f4(arg0->unk_1c);
            break;
        case 6:                                         /* switch 1 */
            arg0->unk_10 = 1;
            break;
        case 8:                                         /* switch 1 */
            arg0->unk_14 = 1;
            break;
        case 9:                                         /* switch 1 */
            func_0200ea3c(arg1->unk_1a);
            break;
        case 10:                                        /* switch 1 */
            func_0200cba0(arg1->unk_1a);
            break;
        case 11:                                        /* switch 1 */
            arg0->unk_18 = 1;
            break;
        case 1:                                         /* switch 1 */
            func_020e8b60();
            break;
        case 12:                                        /* switch 1 */
            func_020e78cc(arg1);
            break;
    }
    if (arg1->unk_00 != 3) {
        return;
    }
    if (func_020ea2fc() == 0) {
        return;
    }
    arg1->unk_40 = 1;
    func_020ea328(0);
}
