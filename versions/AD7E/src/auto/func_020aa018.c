/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020ab950();                                /* extern */

void func_020aa018(void) {
    if (func_020ab950() != 0) {
        ((Obj *) data_02157828)->unk_20 = 1;
    }
}
