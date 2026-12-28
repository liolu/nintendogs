/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02118730(Obj *arg0) {
    arg0->unk_04 = (s32) (arg0->unk_04 + 1);
    if ((s32) arg0->unk_04 <= 2) {
        return;
    }
    func_020fc890(0, 4, 0);
    ((Unk1 *) data_0215becc)->unk_19c = 1;
}
