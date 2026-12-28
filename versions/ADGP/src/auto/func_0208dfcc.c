/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_0208f1f4();                                /* extern */

void func_0208dfcc(void) {
    ((Obj *) data_02158e88)->unk_40 = func_0208f1f4();
}
