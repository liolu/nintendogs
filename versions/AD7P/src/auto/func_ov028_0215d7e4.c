/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

M2C_UNK func_ov028_0215d824();                      /* extern */

s32 func_ov028_0215d7e4(void) {
    if (((Obj *) data_ov028_0215deb0)->unk_1c != 1) {
        return 0;
    }
    func_ov028_0215d824();
    return 1;
}
