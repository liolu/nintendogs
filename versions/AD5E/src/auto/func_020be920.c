/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020c0410();                                /* extern */

void func_020be920(void) {
    if (func_020c0410() != 0) {
        ((Obj *) data_02155680)->unk_20 = 1;
    }
}
