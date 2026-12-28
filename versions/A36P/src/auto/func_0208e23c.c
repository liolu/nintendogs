/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

s32 func_0208f43c();                                /* extern */

void func_0208e23c(void) {
    ((Obj *) data_02159028)->unk_3c = func_0208f43c();
}
