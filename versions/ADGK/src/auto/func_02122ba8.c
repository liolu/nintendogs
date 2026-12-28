/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c18];
    s16 unk_1c18;
    s16 unk_1c1a;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

M2C_UNK func_0211411c(M2C_UNK, s16, s16);           /* extern */

void func_02122ba8(Unk1 *arg0) {
    if (((Obj *) data_0215ec98)->unk_bc != 0x17) {
        return;
    }
    func_0211411c(0x14, arg0->unk_1c18, arg0->unk_1c1a);
}
