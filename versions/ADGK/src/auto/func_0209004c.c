#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

M2C_UNK func_0208ec68(s32);                         /* extern */

void func_0209004c(Obj *arg0) {
    func_0208ec68(arg0->unk_7c);
}
