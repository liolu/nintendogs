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
void func_0206b74c(M2C_UNK, M2C_UNK);
void func_020cf1fc(Obj *arg0) {
    if (arg0->unk_78 & 1) {
        u16 v = (0xC0 - arg0->unk_92) & 0xFF;

        *(u16 *) 0x04000040 = 0xFF;
        *(u16 *) 0x04000044 = v;
        *(u32 *) 0x0400001C = 0x01FF0000 & (arg0->unk_92 << 0x10);
    }
    if (arg0->unk_78 & 2) {
        u16 v = (0xC0 - arg0->unk_92) & 0xFF;

        *(u16 *) 0x04001040 = 0xFF;
        *(u16 *) 0x04001044 = v;
        *(u32 *) 0x04001010 = 0x01FF0000 & (arg0->unk_92 << 0x10);
    }
    if (arg0->unk_74 != 0) {
        func_0206b74c(0x04000050, (s32) arg0->unk_90);
        return;
    }
    func_0206b74c(0x04001050, (s32) arg0->unk_90);
}
