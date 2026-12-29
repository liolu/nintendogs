#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_020cda6c(s32, s8);                     /* extern */

void func_0203d6f4(Obj *arg0) {
    func_020cda6c(data_0214a670, arg0->unk_88);
}
