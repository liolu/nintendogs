/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

M2C_UNK func_ov027_02159524();                      /* extern */

s32 func_ov027_021594e4(void) {
    if (((Obj *) data_ov027_02159bb0)->unk_1c != 1) {
        return 0;
    }
    func_ov027_02159524();
    return 1;
}
