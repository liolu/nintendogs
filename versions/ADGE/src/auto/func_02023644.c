/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

M2C_UNK func_02023674();                            /* extern */

void func_02023644(Obj *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0->unk_9e8, u8 *, 0x72) != 5) {
        return;
    }
    func_02023674(arg0, arg1, arg2);
}
