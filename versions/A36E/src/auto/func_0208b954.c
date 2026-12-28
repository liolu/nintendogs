/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

s32 func_0208cb54();                                /* extern */

void func_0208b954(void) {
    ((Obj *) data_021534bc)->unk_3c = func_0208cb54();
}
