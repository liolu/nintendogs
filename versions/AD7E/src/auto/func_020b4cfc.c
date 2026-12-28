/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_020b5f24();                                /* extern */

void func_020b4cfc(void) {
    ((Obj *) data_0215b828)->unk_40 = func_020b5f24();
}
