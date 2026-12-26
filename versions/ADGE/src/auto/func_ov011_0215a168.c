#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_020c7bb0(s32);                         /* extern */
extern void *data_ov011_0215b3c4;

void func_ov011_0215a168(void) {
    func_020c7bb0(((Obj *) data_ov011_0215b3c4)->unk_04);
}
