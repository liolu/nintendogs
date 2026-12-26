/* compiler: 1.2/base */
/* func_020fcf7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    u8 unk_b4[0x47c0];
    u32 unk_4874;
    u8 unk_4878[0x40];
    u32 unk_48b8;
    u32 unk_48bc;
    u32 unk_48c0;
    u32 unk_48c4;
} Unk1;

typedef struct {
    u8 unk_00[0x4854];
    u32 unk_4854;
} Obj;

extern u8 *data_02159e70;

typedef u8 *PU8;

u64 func_02080978(void);
u64 _ll_udiv(u32 a, u32 b, u32 c, u32 d);
void func_020d75f8(void);
void func_020d6470(void);
void func_020d6ba4(void);
void func_020dc2e4(u8 *p);
void func_020d734c(void);
void func_020d6dc4(void);

void func_020d6a50(void) {
    u64 lVar11;
    u64 uVar12;
    u64 old;
    u64 diff;
    Obj *base;

    lVar11 = func_02080978();
    diff   = 0;
    {
        u8 *Q = data_02159e70 + 0x4000;
        old   = *(u64 *) (Q + 0x84c);
    }
    if (lVar11 > old) {
        diff = lVar11 - old;
    }
    base = (Obj *) (*(PU8 *) &data_02159e70);
    {
        u8 *Q2                = (u8 *) base + 0x4000;
        *(u64 *) (Q2 + 0x84c) = lVar11;
    }
    uVar12                           = _ll_udiv((u32) (diff * 64000), (u32) ((diff * 64000) >> 32), 0x82ea, 0);
    uVar12                           = _ll_udiv((u32) (uVar12 * 60000), (u32) ((uVar12 * 60000) >> 32), 1000000, 0);
    base->unk_4854 = ((u32) uVar12 << 12) / 1000;
    if (((Unk1 *) data_02159e70)->unk_b0 == 0) {
        func_020d75f8();
        func_020d6470();
        ((Unk1 *) data_02159e70)->unk_48c0 = 0;
        ((Unk1 *) data_02159e70)->unk_48c4 = 0;
        ((Unk1 *) data_02159e70)->unk_4874 = 0;
        ((Unk1 *) data_02159e70)->unk_48b8 = 0;
        ((Unk1 *) data_02159e70)->unk_48bc = 0;
        func_020d6ba4();
        func_020dc2e4(data_02159e70 + 0x5028);
        func_020d734c();
        func_020d6dc4();
        return;
    }
}
