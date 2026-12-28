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
void func_0208c558(M2C_UNK, M2C_UNK);
void func_02090e94(M2C_UNK, M2C_UNK);
s32 func_020a9de8(s32);
void func_02007638(s32);
void *func_020a9d48(s32, s32);
s32 func_0208c508(u8 *);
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
void func_02099698(void);
void func_02005970(void);
void func_020a9b04(s32 arg0) {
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
    func_0208c558(h, 0);
    func_02090e94(h, 1);
    r4 = func_020a9de8(h);
    func_02007638(h);
    data_02159b1c                   = (u8 *) func_020a9d48(h, arg0);
    a                               = func_0208c508(data_02142bc8);
    b                               = func_0208c508(data_02142bd8);
    c                               = func_0208c508(data_02142be8);
    ((Obj *) data_02159b1c)->unk_10 = func_02006c1c(a);
    ((Obj *) data_02159b1c)->unk_14 = func_02006be8(b);
    func_02073ed0(c, (s32) (data_02159b1c + 0x18));
    a                               = func_0208c508(data_02142bf8);
    b                               = func_0208c508(data_02142c08);
    c                               = func_0208c508(data_02142c18);
    ((Obj *) data_02159b1c)->unk_1c = func_02006c1c(a);
    ((Obj *) data_02159b1c)->unk_20 = func_02006be8(b);
    func_02073ed0(c, (s32) (data_02159b1c + 0x24));
    func_02004358(r4);
    func_0206b868(*(s32 *) (((Obj *) data_02159b1c)->unk_10 + 0x14), 0, 0x8000);
    func_0206bba8(((Obj *) data_02159b1c)->unk_18 + 0xC, 0, 0x800);
    func_0206c06c(*(s32 *) (((Obj *) data_02159b1c)->unk_14 + 0xC), 0, 0x40);
    func_0206b800(*(s32 *) (((Obj *) data_02159b1c)->unk_1c + 0x14), 0, 0x8000);
    func_0206bb40(((Obj *) data_02159b1c)->unk_24 + 0xC, 0, 0x800);
    func_0206c004(*(s32 *) (((Obj *) data_02159b1c)->unk_20 + 0xC), 0, 0x1C0);
    func_02099698();
    func_02005970();
}
