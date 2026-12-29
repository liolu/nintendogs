/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

s32 func_020feefc();                                /* extern */

void func_020fdcfc(void) {
    ((Obj *) data_021569dc)->unk_3c = func_020feefc();
}
