/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_021153e8(void *, void *);              /* extern */
M2C_UNK func_021156d4(void *, void *);              /* extern */
M2C_UNK func_02115770(void *, void *);              /* extern */
M2C_UNK func_021158b0(void *, void *);              /* extern */
M2C_UNK func_021159f8(void *, void *);              /* extern */
M2C_UNK func_021166b0(void *, void *);              /* extern */
M2C_UNK func_021168e0(void *, void *);              /* extern */
M2C_UNK func_02116ffc(void *, void *);              /* extern */
M2C_UNK func_02119300(void *, void *);              /* extern */
M2C_UNK func_02119340(void *, void *);              /* extern */
M2C_UNK func_021193f8(void *, void *);              /* extern */
M2C_UNK func_02119510(void *, void *);              /* extern */
M2C_UNK func_0211a19c(void *, void *);              /* extern */
M2C_UNK func_0211a470(void *, void *);              /* extern */
M2C_UNK func_0211ed60(void *, void *);              /* extern */
M2C_UNK func_0211ee3c(void *, void *);              /* extern */
M2C_UNK func_0211ee98(void *, void *);              /* extern */
M2C_UNK func_0211eef8(void *, void *);              /* extern */
M2C_UNK func_0211fd40(void *, void *);              /* extern */
M2C_UNK func_0211fd6c(void *, void *);              /* extern */
M2C_UNK func_0211fd88(void *, void *);              /* extern */
M2C_UNK func_021204d0(void *, void *);              /* extern */
M2C_UNK func_0208c3f8(void *);                      /* extern */

void func_02102cac(Obj *arg0) {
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
                func_021166b0((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_021156d4((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_02116ffc((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_021158b0((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_02119340((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_02119510((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_0211a470((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_021204d0((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_0211ee3c((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_0211fd6c((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_0211eef8((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_021159f8((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_021153e8((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_021168e0((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_02115770((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_02119300((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_021193f8((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_0211a19c((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_0211fd88((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_0211ed60((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_0211fd40((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_0211ee98((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_0208c3f8(arg0);
}
