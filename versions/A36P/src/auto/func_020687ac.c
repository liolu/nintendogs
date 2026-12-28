#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

M2C_UNK func_02068824(u16);                         /* extern */

void func_020687ac(void) {
    func_02068824(((Obj *) &data_02150e30)->unk_08);
}
