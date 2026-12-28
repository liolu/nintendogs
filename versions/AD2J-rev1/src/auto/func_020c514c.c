#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

M2C_UNK func_0207881c(s32);                         /* extern */

void func_020c514c(Obj *arg0) {
    func_0207881c(M2C_FIELD(arg0->unk_1c, s32 *, 8));
}
