/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    s32 unk_24;
    s16 unk_28;
    s16 unk_2a;
    s32 unk_2c;
    s16 unk_30;
} Obj;

void func_020bec94(void);
void func_020bf8c0(void);
M2C_UNK func_020c04f0(M2C_UNK, M2C_UNK);
M2C_UNK func_020c080c(void);

extern void *data_02155660;

void func_020bf3e0(void) {
    M2C_UNK sp0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;

    if (((Obj *) data_02155660)->unk_2c != 0) {
        ((Obj *) data_02155660)->unk_2c = 0;
        ((Obj *) data_02155660)->unk_28 = 0;
        ((Obj *) data_02155660)->unk_2a = 0;
    }
    temp_r0 = ((Obj *) data_02155660)->unk_20;
    switch (temp_r0) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
        case 1:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 4:                                         /* switch 1 */
            func_020bf8c0();
            temp_r0_2 = (u32) func_020c080c();
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 3:                                     /* switch 2 */
                case 4:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                case 6:                                     /* switch 2 */
                case 7:                                     /* switch 2 */
                case 8:                                     /* switch 2 */
                case 9:                                     /* switch 2 */
                case 10:                                    /* switch 2 */
                case 11:                                    /* switch 2 */
                    ((Obj *) data_02155660)->unk_20 = 4U;
                    ((Obj *) data_02155660)->unk_24 = 1;
                    if (((Obj *) data_02155660)->unk_30 == 0) {
                        ((Obj *) data_02155660)->unk_30 = 1;
                    }
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            func_020bf8c0();
            temp_r0_3 = (u32) func_020c080c();
            switch (temp_r0_3) {                        /* switch 3 */
                default:                                    /* switch 3 */
                    break;
                case 3:                                     /* switch 3 */
                case 4:                                     /* switch 3 */
                case 5:                                     /* switch 3 */
                case 6:                                     /* switch 3 */
                case 7:                                     /* switch 3 */
                case 8:                                     /* switch 3 */
                case 9:                                     /* switch 3 */
                case 10:                                    /* switch 3 */
                case 11:                                    /* switch 3 */
                    ((Obj *) data_02155660)->unk_20 = 4U;
                    ((Obj *) data_02155660)->unk_24 = 1;
                    if (((Obj *) data_02155660)->unk_30 == 0) {
                        ((Obj *) data_02155660)->unk_30 = 1;
                    }
                    break;
            }
            break;
    }
    if (((Obj *) data_02155660)->unk_20 != 1) {
        return;
    }
    ((Obj *) data_02155660)->unk_20 = 4U;
    if (func_020c04f0((s32) func_020bec94, (s32) &sp0) != 0) {
        ((Obj *) data_02155660)->unk_24 = 0;
    }
}
