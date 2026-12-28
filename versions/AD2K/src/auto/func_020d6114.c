/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020d7798();                                /* extern */

void func_020d6114(void) {
    if (func_020d7798() != 0) {
        ((Obj *) data_0215cae0)->unk_20 = 0;
    }
}
