#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;

M2C_UNK func_020c3ff4(s32);                         /* extern */

void func_020c51c0(Obj *arg0) {
    func_020c3ff4(arg0->unk_74);
}
