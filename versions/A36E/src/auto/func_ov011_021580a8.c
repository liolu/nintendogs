#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_0208a3b8(s32);                         /* extern */

void func_ov011_021580a8(void) {
    func_0208a3b8(((Obj *) data_ov011_02159304)->unk_04);
}
