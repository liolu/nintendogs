/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x76];
    s16 unk_76;
    s16 unk_78;
    u8 unk_7a[0x2];
    s16 unk_7c;
} Obj;

s32 func_0206bce0();                                /* extern */
M2C_UNK func_0206bd20(M2C_UNK, s16);                /* extern */
u32 func_0206c890(s16);                             /* extern */
M2C_UNK func_020cd8ac();                            /* extern */

void func_020cd824(Obj *arg0) {
    s16 temp_r1;
    u32 temp_r0;

    temp_r1 = arg0->unk_76;
    switch (temp_r1) {                              /* switch 1; irregular */
        case 1:                                         /* switch 1 */
            if (func_0206bce0() == 0) {
                return;
            }
            func_0206bd20(0, arg0->unk_7c);
            temp_r0 = func_0206c890(arg0->unk_7c);
            switch (temp_r0) {                          /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                case 3:                                     /* switch 2 */
                    arg0->unk_78 = 1;
                    break;
            }
            arg0->unk_76 = 2;
            return;
        case 2:                                         /* switch 1 */
            func_020cd8ac(arg0);
            return;
    }
}
