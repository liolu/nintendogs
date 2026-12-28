#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_0207d4dc(s32);                         /* extern */

void func_0207e370(Obj *arg0) {
    func_0207d4dc(arg0->unk_04);
}
