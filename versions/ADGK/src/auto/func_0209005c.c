#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;

M2C_UNK func_0208ee90(s32);                         /* extern */

void func_0209005c(Obj *arg0) {
    func_0208ee90(arg0->unk_74);
}
