/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    s16 unk_74;
    u8 unk_76[0x2];
    u16 unk_78;
    u8 unk_7a[0x16];
    s16 unk_90;
    s16 unk_92;
} Obj;

void func_0206a73c(M2C_UNK, M2C_UNK);

void func_02099be8(Obj *arg0) {
    if (arg0->unk_78 & 1) {
        *(s32 *) 0x04000000 &= ~0xE000;
        *(s32 *) 0x0400001C = 0x01FF0000 & (arg0->unk_92 << 0x10);
    }
    if (arg0->unk_78 & 2) {
        *(s32 *) 0x04001000 &= ~0xE000;
        *(s32 *) 0x04001010 = 0x01FF0000 & (arg0->unk_92 << 0x10);
    }
    if (arg0->unk_74 != 0) {
        func_0206a73c(0x04000050, (s32) arg0->unk_90);
        return;
    }
    func_0206a73c(0x04001050, (s32) arg0->unk_90);
}
