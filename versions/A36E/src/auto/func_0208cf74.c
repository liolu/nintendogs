#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;

M2C_UNK func_0208bda8(s32);                         /* extern */

void func_0208cf74(Obj *arg0) {
    func_0208bda8(arg0->unk_74);
}
