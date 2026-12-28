#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_02092c68(s32, s8);                     /* extern */

void func_02033d7c(Obj *arg0) {
    func_02092c68(data_0214b480, arg0->unk_88);
}
