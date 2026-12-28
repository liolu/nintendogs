#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

M2C_UNK func_020fdf2c(s32);                         /* extern */

void func_020ff310(Obj *arg0) {
    func_020fdf2c(arg0->unk_7c);
}
