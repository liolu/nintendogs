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
void func_0208c3bc(M2C_UNK, M2C_UNK);
void func_02090cf8(M2C_UNK, M2C_UNK);
s32 func_020a9b68(s32);
void func_020075c8(s32);
void *func_020a9ac8(s32, s32);
s32 func_0208c36c(u8 *);
s32 func_02006bac(s32);
s32 func_02006b78(s32);
void func_02073ed0(s32, s32);
void func_020042e8(s32);
void func_0206b894(s32, s32, s32);
void func_0206bbd4(s32, s32, s32);
void func_0206c098(s32, s32, s32);
void func_0206b82c(s32, s32, s32);
void func_0206bb6c(s32, s32, s32);
void func_0206c030(s32, s32, s32);
void func_02099404(void);
void func_02005900(void);
void func_020a9884(s32 arg0) {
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
    func_0208c3bc(h, 0);
    func_02090cf8(h, 1);
    r4 = func_020a9b68(h);
    func_020075c8(h);
    data_02159298                   = (u8 *) func_020a9ac8(h, arg0);
    a                               = func_0208c36c(data_02142334);
    b                               = func_0208c36c(data_02142344);
    c                               = func_0208c36c(data_02142354);
    ((Obj *) data_02159298)->unk_10 = func_02006bac(a);
    ((Obj *) data_02159298)->unk_14 = func_02006b78(b);
    func_02073ed0(c, (s32) (data_02159298 + 0x18));
    a                               = func_0208c36c(data_02142364);
    b                               = func_0208c36c(data_02142374);
    c                               = func_0208c36c(data_02142384);
    ((Obj *) data_02159298)->unk_1c = func_02006bac(a);
    ((Obj *) data_02159298)->unk_20 = func_02006b78(b);
    func_02073ed0(c, (s32) (data_02159298 + 0x24));
    func_020042e8(r4);
    func_0206b894(*(s32 *) (((Obj *) data_02159298)->unk_10 + 0x14), 0, 0x8000);
    func_0206bbd4(((Obj *) data_02159298)->unk_18 + 0xC, 0, 0x800);
    func_0206c098(*(s32 *) (((Obj *) data_02159298)->unk_14 + 0xC), 0, 0x40);
    func_0206b82c(*(s32 *) (((Obj *) data_02159298)->unk_1c + 0x14), 0, 0x8000);
    func_0206bb6c(((Obj *) data_02159298)->unk_24 + 0xC, 0, 0x800);
    func_0206c030(*(s32 *) (((Obj *) data_02159298)->unk_20 + 0xC), 0, 0x1C0);
    func_02099404();
    func_02005900();
}
