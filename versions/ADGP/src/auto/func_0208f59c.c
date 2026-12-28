#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

M2C_UNK func_020784f4(s32);                         /* extern */

void func_0208f59c(Obj *arg0) {
    func_020784f4(M2C_FIELD(arg0->unk_1c, s32 *, 8));
}
