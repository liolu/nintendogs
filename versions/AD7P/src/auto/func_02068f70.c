#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_02068fe8(u16);                         /* extern */

void func_02068f70(void) {
    func_02068fe8(((Obj *) &data_02151530)->unk_08);
}
