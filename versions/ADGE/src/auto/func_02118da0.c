/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x76];
    s16 unk_76;
    s16 unk_78;
    u8 unk_7a[0x2];
    s16 unk_7c;
} Obj;

M2C_UNK func_020a6610(M2C_UNK);                     /* extern */

void func_02118da0(Obj *arg0) {
    arg0->unk_7c = -1;
    func_020a6610(0);
    arg0->unk_76 = 0;
    arg0->unk_78 = 0;
}
