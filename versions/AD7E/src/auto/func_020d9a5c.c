/* compiler: 1.2/base */
/* func_02100bec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    u8 unk_b4[0x47c4];
    u32 unk_4874;
    u8 unk_4878[0x40];
    u32 unk_48b8;
    u32 unk_48bc;
    u32 unk_48c0;
    u32 unk_48c4;
} Unk1;

typedef struct {
    u8 unk_00[0x4858];
    u32 unk_4854;
} Obj;

typedef u8 *PU8;

u64 func_0208109c(void);
u64 _ll_udiv(u32 a, u32 b, u32 c, u32 d);
void func_020da5e4(void);
void func_020d947c(void);
void func_020d9bb0(void);
void func_020df5c8(u8 *p);
void func_020da344(void);
void func_020d9dd0(void);

void func_020d9a5c(void) {
    u64 lVar11;
    u64 uVar12;
    u64 old;
    u64 diff;
    Obj *base;

    lVar11 = func_0208109c();
    diff   = 0;
    {
        u8 *Q = data_0215b8b4 + 0x4000;
        old   = *(u64 *) (Q + 0x850);
    }
    if (lVar11 > old) {
        diff = lVar11 - old;
    }
    base = (Obj *) (*(PU8 *) &data_0215b8b4);
    {
        u8 *Q2                = (u8 *) base + 0x4000;
        *(u64 *) (Q2 + 0x850) = lVar11;
    }
    uVar12         = _ll_udiv((u32) (diff * 64000), (u32) ((diff * 64000) >> 32), 0x82ea, 0);
    uVar12         = _ll_udiv((u32) (uVar12 * 60000), (u32) ((uVar12 * 60000) >> 32), 1000000, 0);
    base->unk_4854 = ((u32) uVar12 << 12) / 1000;
    if (((Unk1 *) data_0215b8b4)->unk_b0 == 0) {
        func_020da5e4();
        func_020d947c();
        ((Unk1 *) data_0215b8b4)->unk_48c0 = 0;
        ((Unk1 *) data_0215b8b4)->unk_48c4 = 0;
        ((Unk1 *) data_0215b8b4)->unk_4874 = 0;
        ((Unk1 *) data_0215b8b4)->unk_48b8 = 0;
        ((Unk1 *) data_0215b8b4)->unk_48bc = 0;
        func_020d9bb0();
        func_020df5c8(data_0215b8b4 + 0x502c);
        func_020da344();
        func_020d9dd0();
        return;
    }
}
