/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_02112bb8(void *, void *, M2C_UNK, M2C_UNK, s32); /* extern */

void func_0210ddd0(Obj *arg0) {
    arg0->unk_a8 = (s32) (arg0->unk_a8 + 0xC000);
    func_02112bb8((u8 *) arg0 + 0xA8, (u8 *) arg0 + 0xB0, 0, 0, 0);
}
