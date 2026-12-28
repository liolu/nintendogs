/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_020cf8ac(void *, void *);              /* extern */
M2C_UNK func_020cfb98(void *, void *);              /* extern */
M2C_UNK func_020cfc34(void *, void *);              /* extern */
M2C_UNK func_020cfd74(void *, void *);              /* extern */
M2C_UNK func_020cfebc(void *, void *);              /* extern */
M2C_UNK func_020d0bcc(void *, void *);              /* extern */
M2C_UNK func_020d0dfc(void *, void *);              /* extern */
M2C_UNK func_020d1518(void *, void *);              /* extern */
M2C_UNK func_020d3824(void *, void *);              /* extern */
M2C_UNK func_020d3864(void *, void *);              /* extern */
M2C_UNK func_020d391c(void *, void *);              /* extern */
M2C_UNK func_020d3a34(void *, void *);              /* extern */
M2C_UNK func_020d46c0(void *, void *);              /* extern */
M2C_UNK func_020d4994(void *, void *);              /* extern */
M2C_UNK func_020d9254(void *, void *);              /* extern */
M2C_UNK func_020d9330(void *, void *);              /* extern */
M2C_UNK func_020d938c(void *, void *);              /* extern */
M2C_UNK func_020d93ec(void *, void *);              /* extern */
M2C_UNK func_020da234(void *, void *);              /* extern */
M2C_UNK func_020da260(void *, void *);              /* extern */
M2C_UNK func_020da27c(void *, void *);              /* extern */
M2C_UNK func_020da9dc(void *, void *);              /* extern */
M2C_UNK func_0208f4e0(void *);                      /* extern */

void func_020bcadc(Obj *arg0) {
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
                func_020d0bcc((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_020cfb98((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_020d1518((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_020cfd74((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_020d3864((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_020d3a34((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_020d4994((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_020da9dc((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_020d9330((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_020da260((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_020d93ec((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_020cfebc((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_020cf8ac((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_020d0dfc((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_020cfc34((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_020d3824((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_020d391c((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_020d46c0((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_020da27c((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_020d9254((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_020da234((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_020d938c((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_0208f4e0(arg0);
}
