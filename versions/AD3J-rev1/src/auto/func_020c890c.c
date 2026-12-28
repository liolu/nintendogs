/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4e42];
    u16 unk_4e42;
} Unk1;

typedef struct {
    u8 unk_00[0x14dc];
    void *unk_14dc;
} Obj;

M2C_UNK func_0206dfd4();           /* extern */

void func_020c890c(M2C_UNK arg0) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (((Obj *) data_02154c48)->unk_14dc);
    func_0206dfd4(arg0, (u8 *) temp_r4 + 4, 0x4E38);
    temp_r4->unk_4e42 = (u16) (temp_r4->unk_4e42 | 1);
}
