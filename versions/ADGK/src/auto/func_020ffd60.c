/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0xc784];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02086ec4(M2C_UNK);                     /* extern */
M2C_UNK func_020fd7e4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02108b44();                            /* extern */
M2C_UNK func_0211a1a0(void *);                      /* extern */
M2C_UNK func_0211a398(void *);                      /* extern */

void func_020ffd60(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215ec98)->unk_c838 = 1;
    ((Obj *) data_0215ec98)->unk_c83c = 1;
    func_020fd7e4(0xD, &data_02149c9c, &data_02149cb4, &data_02149ccc, &data_02149cd0);
    if (((Obj *) data_0215ec98)->unk_bc == 3) {
        func_0211a398(((s8 *) arg0 + 0x130));
        func_0211a398(((s8 *) arg0 + 0x150));
        func_0211a398(((s8 *) arg0 + 0x170));
        func_0211a398(((s8 *) arg0 + 0x190));
        func_0211a398(((s8 *) arg0 + 0x1B0));
    } else {
        func_0211a1a0(((s8 *) arg0 + 0x130));
        func_0211a1a0(((s8 *) arg0 + 0x150));
        func_0211a1a0(((s8 *) arg0 + 0x170));
        func_0211a1a0(((s8 *) arg0 + 0x190));
        func_0211a1a0(((s8 *) arg0 + 0x1B0));
    }
    func_02086ec4(0x10);
    func_02108b44();
}
