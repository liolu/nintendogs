/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
} Obj;

extern M2C_UNK data_02139ffc;
extern void *data_0215a048;

s32 func_0203820c(Obj *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s8 temp_r0;
    s8 temp_r1;

    temp_r1 = arg0->unk_8b;
    switch (temp_r1) {                              /* switch 1; irregular */
        case 4:                                         /* switch 1 */
        case 5:                                         /* switch 1 */
            return 1;
        case 1:                                         /* switch 1 */
            if (*((M2C_UNK *) ((s8 *) &data_02139ffc + (((Unk1 *) data_0215a048)->unk_06 * 4))) == 0) {
                var_r0 = 2;
            } else {
                var_r0 = 3;
            }
            return var_r0;
        default:                                        /* switch 1 */
            temp_r0 = arg0->unk_8d;
            switch (temp_r0) {                          /* switch 2 */
                default:                                    /* switch 2 */
            /* fallthrough */
                case 0:                                     /* switch 2 */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                case 6:                                     /* switch 2 */
                    if (*((M2C_UNK *) ((s8 *) &data_02139ffc + (((Unk1 *) data_0215a048)->unk_06 * 4))) == 0) {
                        var_r0_2 = 2;
                    } else {
                        var_r0_2 = 3;
                    }
                    return var_r0_2;
                case 3:                                     /* switch 2 */
                    return 2;
                case 4:                                     /* switch 2 */
                case 7:                                     /* switch 2 */
                case 8:                                     /* switch 2 */
                    return 1;
            }
            break;
    }
}
