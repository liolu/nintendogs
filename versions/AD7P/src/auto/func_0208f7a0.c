#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

M2C_UNK func_0208e3bc(s32);                         /* extern */

void func_0208f7a0(Obj *arg0) {
    func_0208e3bc(arg0->unk_7c);
}
