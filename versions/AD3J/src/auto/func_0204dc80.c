/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s8 unk_14;
} Obj;

extern u8 *data_0214a674;

s32 func_0204dc80(void) {
    Obj *p = (Obj *) data_0214a674;
    if (p->unk_14 == 3) {
        p->unk_14 = 1;
    }
    return ((Obj *) data_0214a674)->unk_14;
}
