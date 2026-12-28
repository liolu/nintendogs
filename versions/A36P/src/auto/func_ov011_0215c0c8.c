#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_0208cb94(s32);                         /* extern */

void func_ov011_0215c0c8(void) {
    func_0208cb94(((Obj *) data_ov011_0215d324)->unk_04);
}
