/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6ae];
    u16 unk_6ae;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

M2C_UNK func_0206cf98();       /* extern */

void func_020babd0(M2C_UNK arg0) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (((Obj *) data_0215b838)->unk_141c);
    func_0206cf98(arg0, (u8 *) temp_r4 + 0x60, 0x54);
    temp_r4->unk_6ae = (u16) (temp_r4->unk_6ae | 1);
}
