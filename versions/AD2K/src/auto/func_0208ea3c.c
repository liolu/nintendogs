/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

s32 func_0208fc3c();                                /* extern */

void func_0208ea3c(void) {
    ((Obj *) data_0215c630)->unk_3c = func_0208fc3c();
}
