#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Obj;
void func_02114ecc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211d2c8(s32 *arg0) {
    s32 n;

    arg0[1]++;
    n = arg0[1];
    if (n > 10) {
        ((Obj *) data_0215ee14)->unk_198 = 1;
        return;
    }
    func_02114ecc(0, 1, (s16) ((10 - n) * -256 / 10), 0);
}
