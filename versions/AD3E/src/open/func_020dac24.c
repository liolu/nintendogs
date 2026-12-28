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
s32 func_02002e50(void);
s32 func_02002e48(s32);
void func_020068b4(M2C_UNK, M2C_UNK);
void func_020068b0(M2C_UNK, M2C_UNK);
s32 func_020066f0(u32, s32);
void func_02006890(void);
void func_020067c8(void);
void func_02006724(void);
void func_020c77e0(M2C_UNK, M2C_UNK);
void func_020cbea0(M2C_UNK, M2C_UNK);
s32 func_020daf08(s32);
void func_020075b8(s32);
void *func_020dae68(s32, s32);
s32 func_020c7790(u8 *);
s32 func_02006b9c(s32);
s32 func_02006b68(s32);
void func_02073a38(s32, s32);
void func_020042d8(s32);
void func_0206b4ac(s32, s32, s32);
void func_0206b7ec(s32, s32, s32);
void func_0206bcb0(s32, s32, s32);
void func_0206b444(s32, s32, s32);
void func_0206b784(s32, s32, s32);
void func_0206bc48(s32, s32, s32);
void func_020d44f4(void);
void func_020058f0(void);
void func_020dac24(s32 arg0) {
    u16 pair[2];
    s32 h;
    s32 r4;
    s32 a;
    s32 b;
    s32 c;

    h       = func_02002e48(func_02002e50());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_020068b4(h, (s32) pair);
    func_020068b0(h, 4);
    func_020066f0(0, (s32) func_02006890);
    func_020066f0(1, (s32) func_020067c8);
    func_020066f0(2, (s32) func_02006724);
    func_020c77e0(h, 0);
    func_020cbea0(h, 1);
    r4 = func_020daf08(h);
    func_020075b8(h);
    data_02159e84                   = (u8 *) func_020dae68(h, arg0);
    a                               = func_020c7790(data_02144418);
    b                               = func_020c7790(data_02144428);
    c                               = func_020c7790(data_02144438);
    ((Obj *) data_02159e84)->unk_10 = func_02006b9c(a);
    ((Obj *) data_02159e84)->unk_14 = func_02006b68(b);
    func_02073a38(c, (s32) (data_02159e84 + 0x18));
    a                               = func_020c7790(data_02144448);
    b                               = func_020c7790(data_02144458);
    c                               = func_020c7790(data_02144468);
    ((Obj *) data_02159e84)->unk_1c = func_02006b9c(a);
    ((Obj *) data_02159e84)->unk_20 = func_02006b68(b);
    func_02073a38(c, (s32) (data_02159e84 + 0x24));
    func_020042d8(r4);
    func_0206b4ac(*(s32 *) (((Obj *) data_02159e84)->unk_10 + 0x14), 0, 0x8000);
    func_0206b7ec(((Obj *) data_02159e84)->unk_18 + 0xC, 0, 0x800);
    func_0206bcb0(*(s32 *) (((Obj *) data_02159e84)->unk_14 + 0xC), 0, 0x40);
    func_0206b444(*(s32 *) (((Obj *) data_02159e84)->unk_1c + 0x14), 0, 0x8000);
    func_0206b784(((Obj *) data_02159e84)->unk_24 + 0xC, 0, 0x800);
    func_0206bc48(*(s32 *) (((Obj *) data_02159e84)->unk_20 + 0xC), 0, 0x1C0);
    func_020d44f4();
    func_020058f0();
}
