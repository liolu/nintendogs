/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3d];
    u8 unk_3d;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x35];
    u8 unk_3d;
} Obj;

void *func_0207c7d4();                  /* extern */
M2C_UNK func_0207c858();         /* extern */

void func_0206fd44(s32 arg0, Obj *arg1) {
    Unk1 *var_r1;

    var_r1 = (Unk1 *) func_0207c7d4(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) arg1->unk_3d >= (u32) var_r1->unk_3d) {
            var_r1 = (Unk1 *) func_0207c7d4(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0207c858(arg0, var_r1, arg1);
    arg1->unk_04 = arg0;
}
