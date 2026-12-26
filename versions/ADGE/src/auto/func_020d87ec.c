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
M2C_UNK func_020d6240(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e13f4();                            /* extern */
M2C_UNK func_020f0ea0(void *);                      /* extern */
M2C_UNK func_020f1098(void *);                      /* extern */
extern void *data_02159e70;

void func_020d87ec(s32 *arg0) {
    *arg0                                   = 0;
    ((Obj *) data_02159e70)->unk_c838 = 1;
    ((Obj *) data_02159e70)->unk_c83c = 1;
    func_020d6240(0xD, &data_021445d0, &data_021445e8, &data_02144600, &data_02144604);
    if (((Obj *) data_02159e70)->unk_bc == 3) {
        func_020f1098(((s8 *) arg0 + 0x130));
        func_020f1098(((s8 *) arg0 + 0x150));
        func_020f1098(((s8 *) arg0 + 0x170));
        func_020f1098(((s8 *) arg0 + 0x190));
        func_020f1098(((s8 *) arg0 + 0x1B0));
    } else {
        func_020f0ea0(((s8 *) arg0 + 0x130));
        func_020f0ea0(((s8 *) arg0 + 0x150));
        func_020f0ea0(((s8 *) arg0 + 0x170));
        func_020f0ea0(((s8 *) arg0 + 0x190));
        func_020f0ea0(((s8 *) arg0 + 0x1B0));
    }
    func_02003d80(0x10);
    func_020e13f4();
}
