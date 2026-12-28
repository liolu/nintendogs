#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

M2C_UNK func_020c93d4(s32);                         /* extern */

void func_020ca7b8(Obj *arg0) {
    func_020c93d4(arg0->unk_7c);
}
