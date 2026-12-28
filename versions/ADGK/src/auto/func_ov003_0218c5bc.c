#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    s16 unk_12e;
} Obj;

M2C_UNK func_ov003_0218c644(void *, M2C_UNK);       /* extern */

void func_ov003_0218c5bc(Obj *arg0) {
    arg0->unk_12e = 0x2000;
    func_ov003_0218c644(arg0, 6);
}
