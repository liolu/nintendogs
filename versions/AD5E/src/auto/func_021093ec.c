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
M2C_UNK func_02106e40(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02111ff4();                            /* extern */
M2C_UNK func_02121aa0(void *);                      /* extern */
M2C_UNK func_02121c98(void *);                      /* extern */

void func_021093ec(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_02159f08)->unk_c838 = 1;
    ((Obj *) data_02159f08)->unk_c83c = 1;
    func_02106e40(0xD, &data_02147688, &data_021476a0, &data_021476b8, &data_021476bc);
    if (((Obj *) data_02159f08)->unk_bc == 3) {
        func_02121c98(((s8 *) arg0 + 0x130));
        func_02121c98(((s8 *) arg0 + 0x150));
        func_02121c98(((s8 *) arg0 + 0x170));
        func_02121c98(((s8 *) arg0 + 0x190));
        func_02121c98(((s8 *) arg0 + 0x1B0));
    } else {
        func_02121aa0(((s8 *) arg0 + 0x130));
        func_02121aa0(((s8 *) arg0 + 0x150));
        func_02121aa0(((s8 *) arg0 + 0x170));
        func_02121aa0(((s8 *) arg0 + 0x190));
        func_02121aa0(((s8 *) arg0 + 0x1B0));
    }
    func_02003d80(0x10);
    func_02111ff4();
}
