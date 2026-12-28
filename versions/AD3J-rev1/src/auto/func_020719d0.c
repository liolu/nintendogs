/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u8 unk_2c;
    u8 unk_2d[0xf];
    u8 unk_3c;
} Obj;

void func_020718c4(M2C_UNK);
void func_02063a94(M2C_UNK, M2C_UNK);
void func_02063af0(M2C_UNK);

void func_020719d0(Obj *arg0) {
    if (arg0->unk_2c == 2) {
        func_02063a94((s32) arg0->unk_3c, -0x2D3);
    }
    func_02063af0((s32) arg0->unk_3c);
    func_020718c4((s32) arg0);
}
