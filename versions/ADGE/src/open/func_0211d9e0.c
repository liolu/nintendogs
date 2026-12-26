#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0x260c];
    s16 unk_2610;
    s16 unk_2612;
    u8 unk_2614[0x4edc];
    s16 unk_74f0;
} Obj;
void func_020d054c(s32);
void func_0206cbc4(M2C_UNK, void *, M2C_UNK);
void func_0211d9e0(Obj *arg0) {
    volatile u16 pad1;
    volatile u16 pad2;
    volatile u16 pad3;
    volatile u16 pad4;

    pad1 = 0;
    func_0206cbc4(pad1, (void *) (s32) arg0, 0x74F8);
    arg0->unk_00 = 0;
    arg0->unk_02 = 0;
    func_020d054c((s32) arg0 + 4);
    pad2 = 0;
    func_0206cbc4(pad2, (void *) ((s32) arg0 + 0x860), 0x18B0);
    pad3 = 0;
    func_0206cbc4(pad3, (void *) ((s32) arg0 + 0x2110), 0x500);
    arg0->unk_2610 = -1;
    arg0->unk_2612 = -1;
    pad4                           = 0;
    func_0206cbc4(pad4, (void *) ((s32) arg0 + 0x2614), 0xA4);
    arg0->unk_74f0 = -1;
}
