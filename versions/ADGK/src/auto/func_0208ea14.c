/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_0208fc3c();                                /* extern */

void func_0208ea14(void) {
    ((Obj *) data_0215c630)->unk_40 = func_0208fc3c();
}
