#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

M2C_UNK func_020aaf1c(s32, s8);                     /* extern */

void func_02034198(Obj *arg0) {
    func_020aaf1c(data_0214f380, arg0->unk_88);
}
