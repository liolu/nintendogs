/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0xc778];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003d80(M2C_UNK);                     /* extern */
M2C_UNK func_020ed458(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020f860c();                            /* extern */
M2C_UNK func_021080b8(void *);                      /* extern */
M2C_UNK func_021082b0(void *);                      /* extern */

void func_020efa04(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_02159eb4)->unk_c838 = 1;
    ((Obj *) data_02159eb4)->unk_c83c = 1;
    func_020ed458(0xD, &data_021449fc, &data_02144a14, &data_02144a2c, &data_02144a30);
    if (((Obj *) data_02159eb4)->unk_bc == 3) {
        func_021082b0(((s8 *) arg0 + 0x130));
        func_021082b0(((s8 *) arg0 + 0x150));
        func_021082b0(((s8 *) arg0 + 0x170));
        func_021082b0(((s8 *) arg0 + 0x190));
        func_021082b0(((s8 *) arg0 + 0x1B0));
    } else {
        func_021080b8(((s8 *) arg0 + 0x130));
        func_021080b8(((s8 *) arg0 + 0x150));
        func_021080b8(((s8 *) arg0 + 0x170));
        func_021080b8(((s8 *) arg0 + 0x190));
        func_021080b8(((s8 *) arg0 + 0x1B0));
    }
    func_02003d80(0x10);
    func_020f860c();
}
