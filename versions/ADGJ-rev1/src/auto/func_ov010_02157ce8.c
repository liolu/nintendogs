#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_020c2608(s32);                         /* extern */

void func_ov010_02157ce8(void) {
    func_020c2608(((Obj *) data_ov010_02158f44)->unk_04);
}
