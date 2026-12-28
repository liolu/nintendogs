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
s32 func_02085f8c(void);
s32 func_02085f84(s32);
void func_020899f8(M2C_UNK, M2C_UNK);
void func_020899f4(M2C_UNK, M2C_UNK);
s32 func_02089834(u32, s32);
void func_020899d4(void);
void func_0208990c(void);
void func_02089868(void);
void func_0208cf34(M2C_UNK, M2C_UNK);
void func_02091da4(M2C_UNK, M2C_UNK);
s32 func_020aabbc(s32);
void func_0208a6fc(s32);
void *func_020aab1c(s32, s32);
s32 func_0208cee4(u8 *);
s32 func_02089ce0(s32);
s32 func_02089cac(s32);
void func_0206ef30(s32, s32);
void func_0208741c(s32);
void func_020668c8(s32, s32, s32);
void func_02066c08(s32, s32, s32);
void func_020670cc(s32, s32, s32);
void func_02066860(s32, s32, s32);
void func_02066ba0(s32, s32, s32);
void func_02067064(s32, s32, s32);
void func_0209a5a0(void);
void func_02088a34(void);
void func_020aa8d8(s32 arg0) {
    u16 pair[2];
    s32 h;
    s32 r4;
    s32 a;
    s32 b;
    s32 c;

    h       = func_02085f84(func_02085f8c());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_020899f8(h, (s32) pair);
    func_020899f4(h, 4);
    func_02089834(0, (s32) func_020899d4);
    func_02089834(1, (s32) func_0208990c);
    func_02089834(2, (s32) func_02089868);
    func_0208cf34(h, 0);
    func_02091da4(h, 1);
    r4 = func_020aabbc(h);
    func_0208a6fc(h);
    data_0215ca44                   = (u8 *) func_020aab1c(h, arg0);
    a                               = func_0208cee4(data_02144664);
    b                               = func_0208cee4(data_02144674);
    c                               = func_0208cee4(data_02144684);
    ((Obj *) data_0215ca44)->unk_10 = func_02089ce0(a);
    ((Obj *) data_0215ca44)->unk_14 = func_02089cac(b);
    func_0206ef30(c, (s32) (data_0215ca44 + 0x18));
    a                               = func_0208cee4(data_02144694);
    b                               = func_0208cee4(data_021446a4);
    c                               = func_0208cee4(data_021446b4);
    ((Obj *) data_0215ca44)->unk_1c = func_02089ce0(a);
    ((Obj *) data_0215ca44)->unk_20 = func_02089cac(b);
    func_0206ef30(c, (s32) (data_0215ca44 + 0x24));
    func_0208741c(r4);
    func_020668c8(*(s32 *) (((Obj *) data_0215ca44)->unk_10 + 0x14), 0, 0x8000);
    func_02066c08(((Obj *) data_0215ca44)->unk_18 + 0xC, 0, 0x800);
    func_020670cc(*(s32 *) (((Obj *) data_0215ca44)->unk_14 + 0xC), 0, 0x40);
    func_02066860(*(s32 *) (((Obj *) data_0215ca44)->unk_1c + 0x14), 0, 0x8000);
    func_02066ba0(((Obj *) data_0215ca44)->unk_24 + 0xC, 0, 0x800);
    func_02067064(*(s32 *) (((Obj *) data_0215ca44)->unk_20 + 0xC), 0, 0x1C0);
    func_0209a5a0();
    func_02088a34();
}
