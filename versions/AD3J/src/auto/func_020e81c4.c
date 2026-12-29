/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
    s16 unk_6a;
    s16 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x6];
    s16 unk_0e;
} Obj;

M2C_UNK func_01ffda04(s16);                         /* extern */
void *func_02031abc();                              /* extern */
M2C_UNK func_02100478(s32, s32, M2C_UNK);           /* extern */
extern void *data_021569e4;
extern s16 *data_021554a8;
extern void *data_021554b0;

void func_020e81c4(s32 arg0) {
    s16 temp_r1;
    s16 var_r4;
    s32 var_r1;
    Unk1 *temp_r0;

    var_r4 = 1;
    if (arg0 == 0) {
        var_r4 = *data_021554a8;
    } else if (arg0 == 1) {
        func_01ffda04(((Obj *) data_021554b0)->unk_0e);
        temp_r0 = (Unk1 *) func_02031abc();
        temp_r1 = ((Obj *) data_021554b0)->unk_06;
        switch (temp_r1) {                          /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                var_r4 = temp_r0->unk_6c;
                break;
            case 0:                                     /* switch 1 */
                var_r4 = temp_r0->unk_68;
                break;
            case 1:                                     /* switch 1 */
                var_r4 = temp_r0->unk_6a;
                break;
        }
    }
    var_r1 = 0;
    switch (var_r4) {                               /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            var_r1 = 0x57B;
            break;
        case 2:                                         /* switch 2 */
            var_r1 = 0x57C;
            break;
        case 3:                                         /* switch 2 */
            var_r1 = 0x57D;
            break;
        case 4:                                         /* switch 2 */
            var_r1 = 0x57E;
            break;
        case 5:                                         /* switch 2 */
            var_r1 = 0x57F;
            break;
    }
    func_02100478(((Unk2 *) data_021569e4)->unk_04, var_r1, 0);
}
