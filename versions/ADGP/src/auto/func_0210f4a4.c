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

M2C_UNK func_02111ab4(M2C_UNK, s16, s16);           /* extern */

void func_0210f4a4(Unk1 *arg0) {
    if (((Obj *) data_0215bca8)->unk_bc != 0xB) {
        return;
    }
    func_02111ab4(0x14, arg0->unk_1c18, arg0->unk_1c1a);
}
