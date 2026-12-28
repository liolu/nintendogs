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

M2C_UNK func_02003d90(M2C_UNK);                     /* extern */
M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02107e64();                            /* extern */
M2C_UNK func_02117b6c(void *);                      /* extern */
M2C_UNK func_02117d64(void *);                      /* extern */

void func_020fed74(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215bca8)->unk_c838 = 1;
    ((Obj *) data_0215bca8)->unk_c83c = 1;
    func_020fc7c8(0xD, &data_0214796c, &data_02147984, &data_0214799c, &data_021479a0);
    if (((Obj *) data_0215bca8)->unk_bc == 3) {
        func_02117d64(((s8 *) arg0 + 0x130));
        func_02117d64(((s8 *) arg0 + 0x150));
        func_02117d64(((s8 *) arg0 + 0x170));
        func_02117d64(((s8 *) arg0 + 0x190));
        func_02117d64(((s8 *) arg0 + 0x1B0));
    } else {
        func_02117b6c(((s8 *) arg0 + 0x130));
        func_02117b6c(((s8 *) arg0 + 0x150));
        func_02117b6c(((s8 *) arg0 + 0x170));
        func_02117b6c(((s8 *) arg0 + 0x190));
        func_02117b6c(((s8 *) arg0 + 0x1B0));
    }
    func_02003d90(0x10);
    func_02107e64();
}
