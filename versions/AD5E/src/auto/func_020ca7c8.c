#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;

M2C_UNK func_020c95fc(s32);                         /* extern */

void func_020ca7c8(Obj *arg0) {
    func_020c95fc(arg0->unk_74);
}
