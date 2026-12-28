#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;

M2C_UNK func_0208e690(s32);                         /* extern */

void func_0208f85c(Obj *arg0) {
    func_0208e690(arg0->unk_74);
}
