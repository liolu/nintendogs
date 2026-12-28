/* compiler: 1.2/base */
/* func_020f5a60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

typedef u8 *PU8;

u64 func_02080978(void);
u64 _ll_udiv(u32 a, u32 b, u32 c, u32 d);
void func_021081f8(void);
void func_02107070(void);
void func_021077a4(void);
void func_0210cee4(u8 *p);
void func_02107f4c(void);
void func_021079c4(void);

void func_02107650(void) {
    u64 lVar11;
    u64 uVar12;
    u64 old;
    u64 diff;
    Obj *base;

    lVar11 = func_02080978();
    diff   = 0;
    {
        u8 *Q = data_02159f08 + 0x4000;
        old   = *(u64 *) (Q + 0x84c);
    }
    if (lVar11 > old) {
        diff = lVar11 - old;
    }
    base = (Obj *) (*(PU8 *) &data_02159f08);
    {
        u8 *Q2                = (u8 *) base + 0x4000;
        *(u64 *) (Q2 + 0x84c) = lVar11;
    }
    uVar12         = _ll_udiv((u32) (diff * 64000), (u32) ((diff * 64000) >> 32), 0x82ea, 0);
    uVar12         = _ll_udiv((u32) (uVar12 * 60000), (u32) ((uVar12 * 60000) >> 32), 1000000, 0);
    base->unk_4854 = ((u32) uVar12 << 12) / 1000;
    if (((Unk1 *) data_02159f08)->unk_b0 == 0) {
        func_021081f8();
        func_02107070();
        ((Unk1 *) data_02159f08)->unk_48c0 = 0;
        ((Unk1 *) data_02159f08)->unk_48c4 = 0;
        ((Unk1 *) data_02159f08)->unk_4874 = 0;
        ((Unk1 *) data_02159f08)->unk_48b8 = 0;
        ((Unk1 *) data_02159f08)->unk_48bc = 0;
        func_021077a4();
        func_0210cee4(data_02159f08 + 0x5028);
        func_02107f4c();
        func_021079c4();
        return;
    }
}
