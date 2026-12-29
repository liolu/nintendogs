#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_020fc760(s32);                         /* extern */

void func_ov009_02156b28(void) {
    func_020fc760(((Obj *) data_ov009_02157d84)->unk_04);
}
