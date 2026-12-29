#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

M2C_UNK func_020fdf28(s32);                         /* extern */

void func_020ff30c(Obj *arg0) {
    func_020fdf28(arg0->unk_7c);
}
