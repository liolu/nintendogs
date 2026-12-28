/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

M2C_UNK func_0210aaec();                            /* extern */
M2C_UNK func_0210ab28(M2C_UNK);                     /* extern */

void func_021096b8(s32 arg0) {
    s32 temp_r1;

    temp_r1 = ((Obj *) data_0215bd78)->unk_b8;
    if ((temp_r1 != 2) && (temp_r1 != 0x25)) {
        return;
    }
    if (arg0 != 0) {
        if (*((s32 *) data_0215becc) == 0xD) {
            return;
        }
        func_0210ab28(0xD);
        return;
    }
    if (*((s32 *) data_0215becc) != 0xD) {
        return;
    }
    func_0210aaec();
}
