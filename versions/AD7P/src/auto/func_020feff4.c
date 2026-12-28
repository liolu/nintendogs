/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0xc77c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003e00(M2C_UNK);                     /* extern */
M2C_UNK func_020fca68(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_021080f0();                            /* extern */
M2C_UNK func_02118378(void *);                      /* extern */
M2C_UNK func_02118570(void *);                      /* extern */

void func_020feff4(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215bd78)->unk_c838 = 1;
    ((Obj *) data_0215bd78)->unk_c83c = 1;
    func_020fca68(0xD, &data_02148200, &data_02148218, &data_02148230, &data_02148234);
    if (((Obj *) data_0215bd78)->unk_bc == 3) {
        func_02118570(((s8 *) arg0 + 0x130));
        func_02118570(((s8 *) arg0 + 0x150));
        func_02118570(((s8 *) arg0 + 0x170));
        func_02118570(((s8 *) arg0 + 0x190));
        func_02118570(((s8 *) arg0 + 0x1B0));
    } else {
        func_02118378(((s8 *) arg0 + 0x130));
        func_02118378(((s8 *) arg0 + 0x150));
        func_02118378(((s8 *) arg0 + 0x170));
        func_02118378(((s8 *) arg0 + 0x190));
        func_02118378(((s8 *) arg0 + 0x1B0));
    }
    func_02003e00(0x10);
    func_021080f0();
}
