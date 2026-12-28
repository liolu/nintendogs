/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_020ceaf0(void *, void *);              /* extern */
M2C_UNK func_020ceddc(void *, void *);              /* extern */
M2C_UNK func_020cee78(void *, void *);              /* extern */
M2C_UNK func_020cefb8(void *, void *);              /* extern */
M2C_UNK func_020cf100(void *, void *);              /* extern */
M2C_UNK func_020cfe10(void *, void *);              /* extern */
M2C_UNK func_020d0040(void *, void *);              /* extern */
M2C_UNK func_020d075c(void *, void *);              /* extern */
M2C_UNK func_020d2a68(void *, void *);              /* extern */
M2C_UNK func_020d2aa8(void *, void *);              /* extern */
M2C_UNK func_020d2b60(void *, void *);              /* extern */
M2C_UNK func_020d2c78(void *, void *);              /* extern */
M2C_UNK func_020d3904(void *, void *);              /* extern */
M2C_UNK func_020d3bd8(void *, void *);              /* extern */
M2C_UNK func_020d8498(void *, void *);              /* extern */
M2C_UNK func_020d8574(void *, void *);              /* extern */
M2C_UNK func_020d85d0(void *, void *);              /* extern */
M2C_UNK func_020d8630(void *, void *);              /* extern */
M2C_UNK func_020d9478(void *, void *);              /* extern */
M2C_UNK func_020d94a4(void *, void *);              /* extern */
M2C_UNK func_020d94c0(void *, void *);              /* extern */
M2C_UNK func_020d9c20(void *, void *);              /* extern */
M2C_UNK func_0208ec34(void *);                      /* extern */

void func_020bbd20(Obj *arg0) {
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
                func_020cfe10((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_020ceddc((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_020d075c((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_020cefb8((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_020d2aa8((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_020d2c78((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_020d3bd8((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_020d9c20((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_020d8574((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_020d94a4((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_020d8630((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_020cf100((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_020ceaf0((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_020d0040((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_020cee78((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_020d2a68((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_020d2b60((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_020d3904((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_020d94c0((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_020d8498((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_020d9478((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_020d85d0((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_0208ec34(arg0);
}
