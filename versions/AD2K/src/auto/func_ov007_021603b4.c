/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020d7940(void);

void func_ov007_021603b4(void) {
    if (func_020d7940() != 0) {
        ((Obj *) data_ov007_02163ce0)->unk_28 = 1;
    }
}
