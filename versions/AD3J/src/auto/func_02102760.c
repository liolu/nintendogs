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

M2C_UNK func_0209dbec();           /* extern */

void func_02102760(M2C_UNK arg0) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (((Obj *) data_021569f0)->unk_14dc);
    func_0209dbec(arg0, (u8 *) temp_r4 + 4, 0x4E38);
    temp_r4->unk_4e42 = (u16) (temp_r4->unk_4e42 | 1);
}
