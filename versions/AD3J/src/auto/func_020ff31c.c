#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;

M2C_UNK func_020fe150(s32);                         /* extern */

void func_020ff31c(Obj *arg0) {
    func_020fe150(arg0->unk_74);
}
