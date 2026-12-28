/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u8 unk_2c;
} Obj;

M2C_UNK func_0206ed04(void *, s32, M2C_UNK);                 /* extern */

void func_0206c294(void **arg0, s32 arg1, s32 arg2) {
    Obj *temp_r3;

    temp_r3 = (Obj *) (*arg0);
    if (temp_r3 == NULL) {
        return;
    }
    if (temp_r3->unk_2c == 2) {
        return;
    }
    func_0206ed04((u8 *) temp_r3 + 0x1C, arg1 << 8, arg2);
}
