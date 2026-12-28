/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_02117cc8(void *, void *);              /* extern */
M2C_UNK func_02117fb4(void *, void *);              /* extern */
M2C_UNK func_02118050(void *, void *);              /* extern */
M2C_UNK func_02118190(void *, void *);              /* extern */
M2C_UNK func_021182d8(void *, void *);              /* extern */
M2C_UNK func_02118f90(void *, void *);              /* extern */
M2C_UNK func_021191c0(void *, void *);              /* extern */
M2C_UNK func_021198dc(void *, void *);              /* extern */
M2C_UNK func_0211bbe0(void *, void *);              /* extern */
M2C_UNK func_0211bc20(void *, void *);              /* extern */
M2C_UNK func_0211bcd8(void *, void *);              /* extern */
M2C_UNK func_0211bdf0(void *, void *);              /* extern */
M2C_UNK func_0211ca7c(void *, void *);              /* extern */
M2C_UNK func_0211cd50(void *, void *);              /* extern */
M2C_UNK func_02121638(void *, void *);              /* extern */
M2C_UNK func_02121714(void *, void *);              /* extern */
M2C_UNK func_02121770(void *, void *);              /* extern */
M2C_UNK func_021217d0(void *, void *);              /* extern */
M2C_UNK func_02122618(void *, void *);              /* extern */
M2C_UNK func_02122644(void *, void *);              /* extern */
M2C_UNK func_02122660(void *, void *);              /* extern */
M2C_UNK func_02122da8(void *, void *);              /* extern */
M2C_UNK func_020c4644(void *);                      /* extern */

void func_021059bc(Obj *arg0) {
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
                func_02118f90((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_02117fb4((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_021198dc((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_02118190((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_0211bc20((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_0211bdf0((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_0211cd50((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_02122da8((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_02121714((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_02122644((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_021217d0((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_021182d8((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_02117cc8((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_021191c0((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_02118050((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_0211bbe0((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_0211bcd8((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_0211ca7c((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_02122660((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_02121638((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_02122618((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_02121770((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_020c4644(arg0);
}
