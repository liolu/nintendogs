/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Obj;

M2C_UNK func_0207e76c();                            /* extern */

void func_020c3508(Obj *arg0) {
    s16 var_r7;
    void *var_r6;

    var_r7 = 0;
    if ((s32) arg0->unk_32 <= 0) {
        return;
    }
    var_r6 = (u8 *) arg0 + 0x38;
    do {
        if (((Unk1 *) var_r6)->unk_48 != 0) {
            func_0207e76c();
            ((Unk1 *) var_r6)->unk_48 = 0;
        }
        var_r7 += 1;
        var_r6 += 0x4C;
    } while ((s32) var_r7 < (s32) arg0->unk_32);
}
