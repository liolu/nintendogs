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
M2C_UNK func_020fc76c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02107e1c();                            /* extern */
M2C_UNK func_02117c54(void *);                      /* extern */
M2C_UNK func_02117e4c(void *);                      /* extern */

void func_020fed2c(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215be48)->unk_c838 = 1;
    ((Obj *) data_0215be48)->unk_c83c = 1;
    func_020fc76c(0xD, &data_02147a40, &data_02147a58, &data_02147a70, &data_02147a74);
    if (((Obj *) data_0215be48)->unk_bc == 3) {
        func_02117e4c(((s8 *) arg0 + 0x130));
        func_02117e4c(((s8 *) arg0 + 0x150));
        func_02117e4c(((s8 *) arg0 + 0x170));
        func_02117e4c(((s8 *) arg0 + 0x190));
        func_02117e4c(((s8 *) arg0 + 0x1B0));
    } else {
        func_02117c54(((s8 *) arg0 + 0x130));
        func_02117c54(((s8 *) arg0 + 0x150));
        func_02117c54(((s8 *) arg0 + 0x170));
        func_02117c54(((s8 *) arg0 + 0x190));
        func_02117c54(((s8 *) arg0 + 0x1B0));
    }
    func_02003d90(0x10);
    func_02107e1c();
}
