#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_021143d8(s32, s8);                     /* extern */

void func_02033e78(Obj *arg0) {
    func_021143d8(data_0214da80, arg0->unk_88);
}
