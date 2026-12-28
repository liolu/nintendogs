#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

M2C_UNK func_02078614(s32);                         /* extern */

void func_0208f774(Obj *arg0) {
    func_02078614(M2C_FIELD(arg0->unk_1c, s32 *, 8));
}
