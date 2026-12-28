/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_02117cd0(void *, void *);              /* extern */
M2C_UNK func_02117fbc(void *, void *);              /* extern */
M2C_UNK func_02118058(void *, void *);              /* extern */
M2C_UNK func_02118198(void *, void *);              /* extern */
M2C_UNK func_021182e0(void *, void *);              /* extern */
M2C_UNK func_02118f98(void *, void *);              /* extern */
M2C_UNK func_021191c8(void *, void *);              /* extern */
M2C_UNK func_021198e4(void *, void *);              /* extern */
M2C_UNK func_0211bbe8(void *, void *);              /* extern */
M2C_UNK func_0211bc28(void *, void *);              /* extern */
M2C_UNK func_0211bce0(void *, void *);              /* extern */
M2C_UNK func_0211bdf8(void *, void *);              /* extern */
M2C_UNK func_0211ca84(void *, void *);              /* extern */
M2C_UNK func_0211cd58(void *, void *);              /* extern */
M2C_UNK func_02121640(void *, void *);              /* extern */
M2C_UNK func_0212171c(void *, void *);              /* extern */
M2C_UNK func_02121778(void *, void *);              /* extern */
M2C_UNK func_021217d8(void *, void *);              /* extern */
M2C_UNK func_02122620(void *, void *);              /* extern */
M2C_UNK func_0212264c(void *, void *);              /* extern */
M2C_UNK func_02122668(void *, void *);              /* extern */
M2C_UNK func_02122db0(void *, void *);              /* extern */
M2C_UNK func_020c4648(void *);                      /* extern */

void func_021059c4(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r1;

    temp_r1 = arg0->unk_84;
    if (temp_r1 != arg0->unk_82) {
        arg0->unk_86 = temp_r1;
        arg0->unk_84 = (s16) arg0->unk_82;
        temp_r0      = arg0->unk_84;
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 1:                                     /* switch 1 */
                func_02118f98((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_02117fbc((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_021198e4((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_02118198((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_0211bc28((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_0211bdf8((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_0211cd58((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_02122db0((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_0212171c((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_0212264c((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_021217d8((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_021182e0((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_02117cd0((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_021191c8((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_02118058((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_0211bbe8((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_0211bce0((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_0211ca84((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_02122668((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_02121640((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_02122620((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_02121778((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_020c4648(arg0);
}
