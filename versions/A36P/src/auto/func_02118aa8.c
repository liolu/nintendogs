/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_02112744(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02117e4c(void *);                      /* extern */

void func_02118aa8(Obj *arg0) {
    arg0->unk_00 = 0;
    if (((Unk1 *) data_0215be48)->unk_a8 == 7) {
        func_02117e4c((u8 *) arg0 + 0xC4);
        func_02117e4c((u8 *) arg0 + 0xE4);
        func_02117e4c((u8 *) arg0 + 0x104);
    }
    arg0->unk_04 = 0x3C;
    if (((Unk1 *) data_0215be48)->unk_a8 == 7) {
        func_02112798(0, 0, 1);
    }
    arg0->unk_08 = 0x4C;
    if (((Unk1 *) data_0215be48)->unk_a8 != 7) {
        return;
    }
    func_02112744(0, &data_0214a46c, 1);
    func_02112744(0, &data_0214a45c, 0);
}
