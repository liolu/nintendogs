#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_020abf70(s32, s8);                     /* extern */

void func_0202f268(Obj *arg0) {
    func_020abf70(data_02151e80, arg0->unk_88);
}
