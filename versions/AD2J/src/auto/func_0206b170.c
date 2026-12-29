/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_0207d468(void *, void *);              /* extern */
M2C_UNK func_0207d754(void *, void *);              /* extern */
M2C_UNK func_0207d7f0(void *, void *);              /* extern */
M2C_UNK func_0207d930(void *, void *);              /* extern */
M2C_UNK func_0207da78(void *, void *);              /* extern */
M2C_UNK func_0207e714(void *, void *);              /* extern */
M2C_UNK func_0207e928(void *, void *);              /* extern */
M2C_UNK func_0207f044(void *, void *);              /* extern */
M2C_UNK func_02081348(void *, void *);              /* extern */
M2C_UNK func_02081388(void *, void *);              /* extern */
M2C_UNK func_02081440(void *, void *);              /* extern */
M2C_UNK func_02081558(void *, void *);              /* extern */
M2C_UNK func_02082530(void *, void *);              /* extern */
M2C_UNK func_02082804(void *, void *);              /* extern */
M2C_UNK func_020871d8(void *, void *);              /* extern */
M2C_UNK func_020872b4(void *, void *);              /* extern */
M2C_UNK func_02087310(void *, void *);              /* extern */
M2C_UNK func_02087370(void *, void *);              /* extern */
M2C_UNK func_02088078(void *, void *);              /* extern */
M2C_UNK func_020880a4(void *, void *);              /* extern */
M2C_UNK func_020880c0(void *, void *);              /* extern */
M2C_UNK func_02088808(void *, void *);              /* extern */
M2C_UNK func_020fe7a4(void *);                      /* extern */

void func_0206b170(Obj *arg0) {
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
                func_0207e714((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_0207d754((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_0207f044((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_0207d930((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_02081388((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_02081558((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_02082804((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_02088808((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_020872b4((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_020880a4((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_02087370((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_0207da78((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_0207d468((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_0207e928((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_0207d7f0((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_02081348((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_02081440((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_02082530((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_020880c0((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_020871d8((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_02088078((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_02087310((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_020fe7a4(arg0);
}
