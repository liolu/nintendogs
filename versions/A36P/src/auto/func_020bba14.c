/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_020ce7e4(void *, void *);              /* extern */
M2C_UNK func_020cead0(void *, void *);              /* extern */
M2C_UNK func_020ceb6c(void *, void *);              /* extern */
M2C_UNK func_020cecac(void *, void *);              /* extern */
M2C_UNK func_020cedf4(void *, void *);              /* extern */
M2C_UNK func_020cfb04(void *, void *);              /* extern */
M2C_UNK func_020cfd34(void *, void *);              /* extern */
M2C_UNK func_020d0450(void *, void *);              /* extern */
M2C_UNK func_020d275c(void *, void *);              /* extern */
M2C_UNK func_020d279c(void *, void *);              /* extern */
M2C_UNK func_020d2854(void *, void *);              /* extern */
M2C_UNK func_020d296c(void *, void *);              /* extern */
M2C_UNK func_020d35f8(void *, void *);              /* extern */
M2C_UNK func_020d38cc(void *, void *);              /* extern */
M2C_UNK func_020d819c(void *, void *);              /* extern */
M2C_UNK func_020d8278(void *, void *);              /* extern */
M2C_UNK func_020d82d4(void *, void *);              /* extern */
M2C_UNK func_020d8334(void *, void *);              /* extern */
M2C_UNK func_020d917c(void *, void *);              /* extern */
M2C_UNK func_020d91a8(void *, void *);              /* extern */
M2C_UNK func_020d91c4(void *, void *);              /* extern */
M2C_UNK func_020d9924(void *, void *);              /* extern */
M2C_UNK func_0208ece0(void *);                      /* extern */

void func_020bba14(Obj *arg0) {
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
                func_020cfb04((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_020cead0((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_020d0450((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_020cecac((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_020d279c((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_020d296c((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_020d38cc((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_020d9924((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_020d8278((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_020d91a8((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_020d8334((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_020cedf4((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_020ce7e4((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_020cfd34((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_020ceb6c((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_020d275c((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_020d2854((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_020d35f8((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_020d91c4((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_020d819c((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_020d917c((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_020d82d4((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_0208ece0(arg0);
}
