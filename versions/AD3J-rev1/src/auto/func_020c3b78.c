/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_020c4da0();                                /* extern */

void func_020c3b78(void) {
    ((Obj *) data_02154c34)->unk_40 = func_020c4da0();
}
