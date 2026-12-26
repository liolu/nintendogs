#include "m2c.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Obj;
void func_020ebbdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_02159fc4;
void func_020f3fdc(s32 *arg0) {
    s32 n;

    arg0[1]++;
    n = arg0[1];
    if (n > 10) {
        ((Obj *) data_02159fc4)->unk_198 = 1;
        return;
    }
    func_020ebbdc(0, 1, (s16) ((10 - n) * -256 / 10), 0);
}
