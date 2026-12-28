/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_0211d2d4();                                /* extern */

void func_ov007_021595fc(void) {
    if (func_0211d2d4() != 0) {
        ((Obj *) data_ov007_0215bf20)->unk_28 = 0;
    }
}
