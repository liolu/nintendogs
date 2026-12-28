#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_020dc2bc(s32, s8);                     /* extern */

void func_02033e78(Obj *arg0) {
    func_020dc2bc(data_0214daa0, arg0->unk_88);
}
