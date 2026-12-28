#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    s16 unk_12e;
} Obj;

M2C_UNK func_ov003_021856b0(void *, M2C_UNK);       /* extern */

void func_ov003_021855f0(Obj *arg0) {
    arg0->unk_12e = 0x6000;
    func_ov003_021856b0(arg0, 8);
}
