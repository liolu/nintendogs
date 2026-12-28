/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x874];
    s32 unk_870;
} Obj;

void func_02114ecc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0210f440(Obj *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->unk_870;
    if (temp_r1 <= 0) {
        return;
    }
    arg0->unk_870 = (s32) (temp_r1 - 1);
    if (arg0->unk_870 != 0) {
        return;
    }
    func_02114ecc(2, 6, 0, 0);
    func_02114ecc(2, 7, 0, 0);
    func_02114ecc(2, 10, 0, 0);
    func_02114ecc(2, 8, 0, 0);
    func_02114ecc(2, 9, 0, 0);
    func_02114ecc(2, 0xb, 0, 0);
}
