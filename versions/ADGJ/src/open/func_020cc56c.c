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
void func_020fc3d4(M2C_UNK, M2C_UNK);
void func_021006f4(M2C_UNK, M2C_UNK);
s32 func_020cc850(s32);
void func_02007434(s32);
void *func_020cc7b0(s32, s32);
s32 func_020fc384(u8 *);
s32 func_02006b38(s32);
s32 func_02006b04(s32);
void func_020a4ab0(s32, s32);
void func_02004274(s32);
void func_0209c4bc(s32, s32, s32);
void func_0209c7fc(s32, s32, s32);
void func_0209ccc0(s32, s32, s32);
void func_0209c454(s32, s32, s32);
void func_0209c794(s32, s32, s32);
void func_0209cc58(s32, s32, s32);
void func_02108a88(void);
void func_0200588c(void);
void func_020cc56c(s32 arg0) {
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
    func_020fc3d4(h, 0);
    func_021006f4(h, 1);
    r4 = func_020cc850(h);
    func_02007434(h);
    data_021554b8                   = (u8 *) func_020cc7b0(h, arg0);
    a                               = func_020fc384(data_0213df4c);
    b                               = func_020fc384(data_0213df5c);
    c                               = func_020fc384(data_0213df6c);
    ((Obj *) data_021554b8)->unk_10 = func_02006b38(a);
    ((Obj *) data_021554b8)->unk_14 = func_02006b04(b);
    func_020a4ab0(c, (s32) (data_021554b8 + 0x18));
    a                               = func_020fc384(data_0213df7c);
    b                               = func_020fc384(data_0213df8c);
    c                               = func_020fc384(data_0213df9c);
    ((Obj *) data_021554b8)->unk_1c = func_02006b38(a);
    ((Obj *) data_021554b8)->unk_20 = func_02006b04(b);
    func_020a4ab0(c, (s32) (data_021554b8 + 0x24));
    func_02004274(r4);
    func_0209c4bc(*(s32 *) (((Obj *) data_021554b8)->unk_10 + 0x14), 0, 0x8000);
    func_0209c7fc(((Obj *) data_021554b8)->unk_18 + 0xC, 0, 0x800);
    func_0209ccc0(*(s32 *) (((Obj *) data_021554b8)->unk_14 + 0xC), 0, 0x40);
    func_0209c454(*(s32 *) (((Obj *) data_021554b8)->unk_1c + 0x14), 0, 0x8000);
    func_0209c794(((Obj *) data_021554b8)->unk_24 + 0xC, 0, 0x800);
    func_0209cc58(*(s32 *) (((Obj *) data_021554b8)->unk_20 + 0xC), 0, 0x1C0);
    func_02108a88();
    func_0200588c();
}
