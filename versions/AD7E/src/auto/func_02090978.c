/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x82];
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
} Obj;

M2C_UNK func_020a3748(void *, void *);              /* extern */
M2C_UNK func_020a3a34(void *, void *);              /* extern */
M2C_UNK func_020a3ad0(void *, void *);              /* extern */
M2C_UNK func_020a3c10(void *, void *);              /* extern */
M2C_UNK func_020a3d58(void *, void *);              /* extern */
M2C_UNK func_020a4a68(void *, void *);              /* extern */
M2C_UNK func_020a4c98(void *, void *);              /* extern */
M2C_UNK func_020a53b4(void *, void *);              /* extern */
M2C_UNK func_020a76c0(void *, void *);              /* extern */
M2C_UNK func_020a7700(void *, void *);              /* extern */
M2C_UNK func_020a77b8(void *, void *);              /* extern */
M2C_UNK func_020a78d0(void *, void *);              /* extern */
M2C_UNK func_020a855c(void *, void *);              /* extern */
M2C_UNK func_020a8830(void *, void *);              /* extern */
M2C_UNK func_020ad0f0(void *, void *);              /* extern */
M2C_UNK func_020ad1cc(void *, void *);              /* extern */
M2C_UNK func_020ad228(void *, void *);              /* extern */
M2C_UNK func_020ad288(void *, void *);              /* extern */
M2C_UNK func_020ae0d0(void *, void *);              /* extern */
M2C_UNK func_020ae0fc(void *, void *);              /* extern */
M2C_UNK func_020ae118(void *, void *);              /* extern */
M2C_UNK func_020ae878(void *, void *);              /* extern */
M2C_UNK func_020b57c8(void *);                      /* extern */

void func_02090978(Obj *arg0) {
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
                func_020a4a68((u8 *) arg0 + 0x88, arg0);
                break;
            case 2:                                     /* switch 1 */
                func_020a3a34((u8 *) arg0 + 0x100, arg0);
                break;
            case 3:                                     /* switch 1 */
                func_020a53b4((u8 *) arg0 + 0x108, arg0);
                break;
            case 4:                                     /* switch 1 */
                func_020a3c10((u8 *) arg0 + 0x144, arg0);
                break;
            case 5:                                     /* switch 1 */
                func_020a7700((u8 *) arg0 + 0x1B4, arg0);
                break;
            case 6:                                     /* switch 1 */
                func_020a78d0((u8 *) arg0 + 0x1F0, arg0);
                break;
            case 7:                                     /* switch 1 */
                func_020a8830((u8 *) arg0 + 0x21C, arg0);
                break;
            case 8:                                     /* switch 1 */
                func_020ae878((u8 *) arg0 + 0x27C, arg0);
                break;
            case 9:                                     /* switch 1 */
                func_020ad1cc((u8 *) arg0 + 0x2C4, arg0);
                break;
            case 10:                                    /* switch 1 */
                func_020ae0fc((u8 *) arg0 + 0x2F0, arg0);
                break;
            case 11:                                    /* switch 1 */
                func_020ad288((u8 *) arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = arg0->unk_84;
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            func_020a3d58((u8 *) arg0 + 0x88, arg0);
            break;
        case 2:                                         /* switch 2 */
            func_020a3748((u8 *) arg0 + 0x100, arg0);
            break;
        case 3:                                         /* switch 2 */
            func_020a4c98((u8 *) arg0 + 0x108, arg0);
            break;
        case 4:                                         /* switch 2 */
            func_020a3ad0((u8 *) arg0 + 0x144, arg0);
            break;
        case 5:                                         /* switch 2 */
            func_020a76c0((u8 *) arg0 + 0x1B4, arg0);
            break;
        case 6:                                         /* switch 2 */
            func_020a77b8((u8 *) arg0 + 0x1F0, arg0);
            break;
        case 7:                                         /* switch 2 */
            func_020a855c((u8 *) arg0 + 0x21C, arg0);
            break;
        case 8:                                         /* switch 2 */
            func_020ae118((u8 *) arg0 + 0x27C, arg0);
            break;
        case 9:                                         /* switch 2 */
            func_020ad0f0((u8 *) arg0 + 0x2C4, arg0);
            break;
        case 10:                                        /* switch 2 */
            func_020ae0d0((u8 *) arg0 + 0x2F0, arg0);
            break;
        case 11:                                        /* switch 2 */
            func_020ad228((u8 *) arg0 + 0x318, arg0);
            break;
    }
    func_020b57c8(arg0);
}
