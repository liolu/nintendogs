/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_021081f0(M2C_UNK);

void func_021084c8(Obj *arg0) {
    func_021081f0((s32) arg0 + 0x40);
    func_021081f0((s32) arg0 + 0x60);
    arg0->unk_04 = 0;
}
