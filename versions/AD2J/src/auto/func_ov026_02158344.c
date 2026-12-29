/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

M2C_UNK func_ov026_02158384();                      /* extern */

s32 func_ov026_02158344(void) {
    if (((Obj *) data_ov026_02158a10)->unk_1c != 1) {
        return 0;
    }
    func_ov026_02158384();
    return 1;
}
