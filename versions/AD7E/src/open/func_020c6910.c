#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;
s32 func_02002ed0(void);
s32 func_02002ec8(s32);
void func_02006934(M2C_UNK, M2C_UNK);
void func_02006930(M2C_UNK, M2C_UNK);
s32 func_02006770(u32, s32);
void func_02006910(void);
void func_02006848(void);
void func_020067a4(void);
void func_020b30e0(M2C_UNK, M2C_UNK);
void func_020b7a28(M2C_UNK, M2C_UNK);
s32 func_020c6bf4(s32);
void func_02007638(s32);
void *func_020c6b54(s32, s32);
s32 func_020b3090(u8 *);
s32 func_02006c1c(s32);
s32 func_02006be8(s32);
void func_02073ed0(s32, s32);
void func_02004358(s32);
void func_0206b868(s32, s32, s32);
void func_0206bba8(s32, s32, s32);
void func_0206c06c(s32, s32, s32);
void func_0206b800(s32, s32, s32);
void func_0206bb40(s32, s32, s32);
void func_0206c004(s32, s32, s32);
void func_020c0240(void);
void func_02005970(void);
void func_020c6910(s32 arg0) {
    u16 pair[2];
    s32 h;
    s32 r4;
    s32 a;
    s32 b;
    s32 c;

    h       = func_02002ec8(func_02002ed0());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_02006934(h, (s32) pair);
    func_02006930(h, 4);
    func_02006770(0, (s32) func_02006910);
    func_02006770(1, (s32) func_02006848);
    func_02006770(2, (s32) func_020067a4);
    func_020b30e0(h, 0);
    func_020b7a28(h, 1);
    r4 = func_020c6bf4(h);
    func_02007638(h);
    data_0215b884                   = (u8 *) func_020c6b54(h, arg0);
    a                               = func_020b3090(data_02144ba0);
    b                               = func_020b3090(data_02144bb0);
    c                               = func_020b3090(data_02144bc0);
    ((Obj *) data_0215b884)->unk_10 = func_02006c1c(a);
    ((Obj *) data_0215b884)->unk_14 = func_02006be8(b);
    func_02073ed0(c, (s32) (data_0215b884 + 0x18));
    a                               = func_020b3090(data_02144bd0);
    b                               = func_020b3090(data_02144be0);
    c                               = func_020b3090(data_02144bf0);
    ((Obj *) data_0215b884)->unk_1c = func_02006c1c(a);
    ((Obj *) data_0215b884)->unk_20 = func_02006be8(b);
    func_02073ed0(c, (s32) (data_0215b884 + 0x24));
    func_02004358(r4);
    func_0206b868(*(s32 *) (((Obj *) data_0215b884)->unk_10 + 0x14), 0, 0x8000);
    func_0206bba8(((Obj *) data_0215b884)->unk_18 + 0xC, 0, 0x800);
    func_0206c06c(*(s32 *) (((Obj *) data_0215b884)->unk_14 + 0xC), 0, 0x40);
    func_0206b800(*(s32 *) (((Obj *) data_0215b884)->unk_1c + 0x14), 0, 0x8000);
    func_0206bb40(((Obj *) data_0215b884)->unk_24 + 0xC, 0, 0x800);
    func_0206c004(*(s32 *) (((Obj *) data_0215b884)->unk_20 + 0xC), 0, 0x1C0);
    func_020c0240();
    func_02005970();
}
