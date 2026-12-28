#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_02064048(u16);                         /* extern */

void func_02063fd0(void) {
    func_02064048(((Obj *) &data_02153730)->unk_08);
}
