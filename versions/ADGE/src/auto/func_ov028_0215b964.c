/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

M2C_UNK func_ov028_0215b9a4();                      /* extern */
extern void *data_ov028_0215c030;

s32 func_ov028_0215b964(void) {
    if (((Obj *) data_ov028_0215c030)->unk_1c != 1) {
        return 0;
    }
    func_ov028_0215b9a4();
    return 1;
}
