/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_0211fbb8();                                /* extern */

void func_ov006_02159238(void) {
    if (func_0211fbb8() != 0) {
        ((Obj *) data_ov006_0215bb60)->unk_28 = 0;
    }
}
