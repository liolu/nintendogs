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

M2C_UNK func_02102bc0(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_021082b0(void *);                      /* extern */

void func_02108f0c(Obj *arg0) {
    arg0->unk_00 = 0;
    if (((Unk1 *) data_02159eb4)->unk_a8 == 7) {
        func_021082b0((u8 *) arg0 + 0xC4);
        func_021082b0((u8 *) arg0 + 0xE4);
        func_021082b0((u8 *) arg0 + 0x104);
    }
    arg0->unk_04 = 0x3C;
    if (((Unk1 *) data_02159eb4)->unk_a8 == 7) {
        func_02102c14(0, 0, 1);
    }
    arg0->unk_08 = 0x4C;
    if (((Unk1 *) data_02159eb4)->unk_a8 != 7) {
        return;
    }
    func_02102bc0(0, &data_02147380, 1);
    func_02102bc0(0, &data_02147370, 0);
}
