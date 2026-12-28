/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_020ce850(void *, void *);              /* extern */
M2C_UNK func_020ceb3c(void *, void *);              /* extern */
M2C_UNK func_020cebd8(void *, void *);              /* extern */
M2C_UNK func_020ced18(void *, void *);              /* extern */
M2C_UNK func_020cee60(void *, void *);              /* extern */
M2C_UNK func_020cfb70(void *, void *);              /* extern */
M2C_UNK func_020cfda0(void *, void *);              /* extern */
M2C_UNK func_020d04bc(void *, void *);              /* extern */
M2C_UNK func_020d27c8(void *, void *);              /* extern */
M2C_UNK func_020d2808(void *, void *);              /* extern */
M2C_UNK func_020d28c0(void *, void *);              /* extern */
M2C_UNK func_020d29d8(void *, void *);              /* extern */
M2C_UNK func_020d3664(void *, void *);              /* extern */
M2C_UNK func_020d3938(void *, void *);              /* extern */
M2C_UNK func_020d8208(void *, void *);              /* extern */
M2C_UNK func_020d82e4(void *, void *);              /* extern */
M2C_UNK func_020d8340(void *, void *);              /* extern */
M2C_UNK func_020d83a0(void *, void *);              /* extern */
M2C_UNK func_020d91e8(void *, void *);              /* extern */
M2C_UNK func_020d9214(void *, void *);              /* extern */
M2C_UNK func_020d9230(void *, void *);              /* extern */
M2C_UNK func_020d9990(void *, void *);              /* extern */
M2C_UNK func_0208ea98(void *);                      /* extern */

void func_020bba80(Obj *arg0) {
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
                func_020cfb70((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_020ceb3c((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_020d04bc((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_020ced18((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_020d2808((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_020d29d8((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_020d3938((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_020d9990((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_020d82e4((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_020d9214((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_020d83a0((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_020cee60((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_020ce850((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_020cfda0((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_020cebd8((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_020d27c8((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_020d28c0((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_020d3664((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_020d9230((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_020d8208((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_020d91e8((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_020d8340((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_0208ea98(arg0);
}
