/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0xc];
    s16 unk_2c;
} Obj;

M2C_UNK func_01ff832c(M2C_UNK, M2C_UNK *, M2C_UNK *, void *);
s32 func_ov017_02157414(s32, void *, M2C_UNK);
M2C_UNK func_ov017_02157558(s32, M2C_UNK *);
M2C_UNK func_ov017_02157570(s32, M2C_UNK *);
s32 func_ov017_02157708(s16);

void func_ov017_02158bd8(Obj *arg0) {
    s32 buf0[3];
    s32 buf1[3];
    s32 t;

    t = func_ov017_02157708(arg0->unk_2c);
    if (t == 0) {
        return;
    }
    func_ov017_02157558(t, buf0);
    func_ov017_02157570(t, buf1);
    func_01ff832c(0x5000, buf0, buf1, (u8 *) (u8 *) arg0 + 0x3C);
    if (func_ov017_02157414(t, (u8 *) (u8 *) arg0 + 0x3C, 0x1000) != 0) {
        arg0->unk_1e = 3;
    }
}
