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
s32 func_02002dec(void);
s32 func_02002de4(s32);
void func_02006850(M2C_UNK, M2C_UNK);
void func_0200684c(M2C_UNK, M2C_UNK);
s32 func_0200668c(u32, s32);
void func_0200682c(void);
void func_02006764(void);
void func_020066c0(void);
void func_020c2278(M2C_UNK, M2C_UNK);
void func_020c67ac(M2C_UNK, M2C_UNK);
s32 func_02091a24(s32);
void func_02007554(s32);
void *func_02091984(s32, s32);
s32 func_020c2228(u8 *);
s32 func_02006b38(s32);
s32 func_02006b04(s32);
void func_02074e3c(s32, s32);
void func_02004274(s32);
void func_0206c8a4(s32, s32, s32);
void func_0206cbe4(s32, s32, s32);
void func_0206d0a8(s32, s32, s32);
void func_0206c83c(s32, s32, s32);
void func_0206cb7c(s32, s32, s32);
void func_0206d040(s32, s32, s32);
void func_020cec68(void);
void func_0200588c(void);
void func_02091740(s32 arg0) {
    u16 pair[2];
    s32 h;
    s32 r4;
    s32 a;
    s32 b;
    s32 c;

    h       = func_02002de4(func_02002dec());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_02006850(h, (s32) pair);
    func_0200684c(h, 4);
    func_0200668c(0, (s32) func_0200682c);
    func_0200668c(1, (s32) func_02006764);
    func_0200668c(2, (s32) func_020066c0);
    func_020c2278(h, 0);
    func_020c67ac(h, 1);
    r4 = func_02091a24(h);
    func_02007554(h);
    data_02153710                   = (u8 *) func_02091984(h, arg0);
    a                               = func_020c2228(data_0213bad0);
    b                               = func_020c2228(data_0213bae0);
    c                               = func_020c2228(data_0213baf0);
    ((Obj *) data_02153710)->unk_10 = func_02006b38(a);
    ((Obj *) data_02153710)->unk_14 = func_02006b04(b);
    func_02074e3c(c, (s32) (data_02153710 + 0x18));
    a                               = func_020c2228(data_0213bb00);
    b                               = func_020c2228(data_0213bb10);
    c                               = func_020c2228(data_0213bb20);
    ((Obj *) data_02153710)->unk_1c = func_02006b38(a);
    ((Obj *) data_02153710)->unk_20 = func_02006b04(b);
    func_02074e3c(c, (s32) (data_02153710 + 0x24));
    func_02004274(r4);
    func_0206c8a4(*(s32 *) (((Obj *) data_02153710)->unk_10 + 0x14), 0, 0x8000);
    func_0206cbe4(((Obj *) data_02153710)->unk_18 + 0xC, 0, 0x800);
    func_0206d0a8(*(s32 *) (((Obj *) data_02153710)->unk_14 + 0xC), 0, 0x40);
    func_0206c83c(*(s32 *) (((Obj *) data_02153710)->unk_1c + 0x14), 0, 0x8000);
    func_0206cb7c(((Obj *) data_02153710)->unk_24 + 0xC, 0, 0x800);
    func_0206d040(*(s32 *) (((Obj *) data_02153710)->unk_20 + 0xC), 0, 0x1C0);
    func_020cec68();
    func_0200588c();
}
