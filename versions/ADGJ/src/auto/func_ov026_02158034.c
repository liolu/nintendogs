/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_02085664(void);

void func_ov026_02158034(void) {
    if (func_02085664() != 0) {
        ((Obj *) data_ov026_02158a10)->unk_1c = 0;
    }
}
