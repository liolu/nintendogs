/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3d];
    u8 unk_3d;
} Unk1;

typedef struct {
    u8 unk_00[0x3d];
    u8 unk_3d;
} Obj;

void *func_02078600();            /* extern */
M2C_UNK func_02078684();   /* extern */

void func_0206ba54(Obj *arg0) {
    Unk1 *var_r1;

    var_r1 = (Unk1 *) func_02078600(&data_021540f8, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) arg0->unk_3d >= (u32) var_r1->unk_3d) {
            var_r1 = (Unk1 *) func_02078600(&data_021540f8);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02078684(&data_021540f8, var_r1, arg0);
}
