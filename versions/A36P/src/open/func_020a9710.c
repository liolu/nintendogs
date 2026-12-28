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
s32 func_02002e60(void);
s32 func_02002e58(s32);
void func_020068c4(M2C_UNK, M2C_UNK);
void func_020068c0(M2C_UNK, M2C_UNK);
s32 func_02006700(u32, s32);
void func_020068a0(void);
void func_020067d8(void);
void func_02006734(void);
void func_0208c604(M2C_UNK, M2C_UNK);
void func_02090f40(M2C_UNK, M2C_UNK);
s32 func_020a99f4(s32);
void func_020075c8(s32);
void *func_020a9954(s32, s32);
s32 func_0208c5b4(u8 *);
s32 func_02006bac(s32);
s32 func_02006b78(s32);
void func_02073828(s32, s32);
void func_020042e8(s32);
void func_0206b0a4(s32, s32, s32);
void func_0206b3e4(s32, s32, s32);
void func_0206b8a8(s32, s32, s32);
void func_0206b03c(s32, s32, s32);
void func_0206b37c(s32, s32, s32);
void func_0206b840(s32, s32, s32);
void func_0209944c(void);
void func_02005900(void);
void func_020a9710(s32 arg0) {
    u16 pair[2];
    s32 h;
    s32 r4;
    s32 a;
    s32 b;
    s32 c;

    h       = func_02002e58(func_02002e60());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_020068c4(h, (s32) pair);
    func_020068c0(h, 4);
    func_02006700(0, (s32) func_020068a0);
    func_02006700(1, (s32) func_020067d8);
    func_02006700(2, (s32) func_02006734);
    func_0208c604(h, 0);
    func_02090f40(h, 1);
    r4 = func_020a99f4(h);
    func_020075c8(h);
    data_02159434                   = (u8 *) func_020a9954(h, arg0);
    a                               = func_0208c5b4(data_02142408);
    b                               = func_0208c5b4(data_02142418);
    c                               = func_0208c5b4(data_02142428);
    ((Obj *) data_02159434)->unk_10 = func_02006bac(a);
    ((Obj *) data_02159434)->unk_14 = func_02006b78(b);
    func_02073828(c, (s32) (data_02159434 + 0x18));
    a                               = func_0208c5b4(data_02142438);
    b                               = func_0208c5b4(data_02142448);
    c                               = func_0208c5b4(data_02142458);
    ((Obj *) data_02159434)->unk_1c = func_02006bac(a);
    ((Obj *) data_02159434)->unk_20 = func_02006b78(b);
    func_02073828(c, (s32) (data_02159434 + 0x24));
    func_020042e8(r4);
    func_0206b0a4(*(s32 *) (((Obj *) data_02159434)->unk_10 + 0x14), 0, 0x8000);
    func_0206b3e4(((Obj *) data_02159434)->unk_18 + 0xC, 0, 0x800);
    func_0206b8a8(*(s32 *) (((Obj *) data_02159434)->unk_14 + 0xC), 0, 0x40);
    func_0206b03c(*(s32 *) (((Obj *) data_02159434)->unk_1c + 0x14), 0, 0x8000);
    func_0206b37c(((Obj *) data_02159434)->unk_24 + 0xC, 0, 0x800);
    func_0206b840(*(s32 *) (((Obj *) data_02159434)->unk_20 + 0xC), 0, 0x1C0);
    func_0209944c();
    func_02005900();
}
