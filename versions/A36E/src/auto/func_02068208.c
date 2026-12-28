#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_02068280(u16);                         /* extern */

void func_02068208(void) {
    func_02068280(((Obj *) &data_0214d2d0)->unk_08);
}
