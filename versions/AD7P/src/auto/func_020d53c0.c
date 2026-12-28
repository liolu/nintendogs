/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020d6cf8();                                /* extern */

void func_020d53c0(void) {
    if (func_020d6cf8() != 0) {
        ((Obj *) data_02159bb8)->unk_20 = 1;
    }
}
