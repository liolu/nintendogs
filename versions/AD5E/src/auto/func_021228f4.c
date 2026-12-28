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

M2C_UNK func_0211c5a8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02121c98(void *);                      /* extern */

void func_021228f4(Obj *arg0) {
    arg0->unk_00 = 0;
    if (((Unk1 *) data_02159f08)->unk_a8 == 7) {
        func_02121c98((u8 *) arg0 + 0xC4);
        func_02121c98((u8 *) arg0 + 0xE4);
        func_02121c98((u8 *) arg0 + 0x104);
    }
    arg0->unk_04 = 0x3C;
    if (((Unk1 *) data_02159f08)->unk_a8 == 7) {
        func_0211c5fc(0, 0, 1);
    }
    arg0->unk_08 = 0x4C;
    if (((Unk1 *) data_02159f08)->unk_a8 != 7) {
        return;
    }
    func_0211c5a8(0, &data_0214a00c, 1);
    func_0211c5a8(0, &data_02149ffc, 0);
}
