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
M2C_UNK func_020d924c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e4888();                            /* extern */
M2C_UNK func_020f4b10(void *);                      /* extern */
M2C_UNK func_020f4d08(void *);                      /* extern */

void func_020db7d8(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215b8b4)->unk_c838 = 1;
    ((Obj *) data_0215b8b4)->unk_c83c = 1;
    func_020d924c(0xD, &data_0214518c, &data_021451a4, &data_021451bc, &data_021451c0);
    if (((Obj *) data_0215b8b4)->unk_bc == 3) {
        func_020f4d08(((s8 *) arg0 + 0x130));
        func_020f4d08(((s8 *) arg0 + 0x150));
        func_020f4d08(((s8 *) arg0 + 0x170));
        func_020f4d08(((s8 *) arg0 + 0x190));
        func_020f4d08(((s8 *) arg0 + 0x1B0));
    } else {
        func_020f4b10(((s8 *) arg0 + 0x130));
        func_020f4b10(((s8 *) arg0 + 0x150));
        func_020f4b10(((s8 *) arg0 + 0x170));
        func_020f4b10(((s8 *) arg0 + 0x190));
        func_020f4b10(((s8 *) arg0 + 0x1B0));
    }
    func_02003e00(0x10);
    func_020e4888();
}
