#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x63];
    s32 unk_68;
    u8 unk_6c[0x1c];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
    s32 unk_94;
    s32 unk_98;
    s32 unk_9c;
    s32 unk_a0;
    u8 unk_a4[0xb0];
    s32 unk_154;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    s32 unk_214;
} Obj;

s32 func_0210948c(s32);
void func_020c5fec(s32);
s32 func_02085cb8(s32);
s32 func_02085cc0(s32);
void func_0207c910(s32, s32, s32, s32);

void func_020edcc8(Obj *arg0) {
    Unk1 *p;
    s32 v0;
    s32 v5;

    if (func_0210948c((s32) arg0) == 0) {
        return;
    }
    p = (Unk1 *) ((s32 *) arg0->unk_214);
    func_020c5fec((s32) arg0);
    v5 = func_02085cb8(p->unk_68);
    v0 = func_02085cc0(p->unk_68);
    func_0207c910(0x23, 0, v0, v5);
    func_0207c910(0x1A, 0, p->unk_98 + 0xC, 0x400);
    func_0207c910(0x1B, 0, p->unk_9c + 0xC, 0x400);
    func_0207c910(0x19, 0, p->unk_a0 + 0xC, 0x800);
    func_0207c910(0x16, 0, M2C_FIELD((s32 *) p->unk_8c, s32 *, 0x14), 0x2000);
    func_0207c910(0x15, 0, M2C_FIELD((s32 *) p->unk_90, s32 *, 0x14), 0x4000);
    func_0207c910(0x1E, 0, M2C_FIELD((s32 *) p->unk_88, s32 *, 0xC), 0x1C0);
    func_0207c910(0x1F, 0, M2C_FIELD((s32 *) p->unk_94, s32 *, 0xC), 0x1C0);
    func_0207c910(0x1F, 0x24, (s32) &data_0213300c[p->unk_04 * 8], 2);
    func_0207c910(0x1F, 0x26, (s32) (&data_0213300c[p->unk_04 * 8] + 2), 2);
    func_0207c910(0x1F, 0x3C, (s32) (&data_0213300c[p->unk_04 * 8] + 4), 2);
    func_0207c910(0x1F, 0x3E, (s32) (&data_0213300c[p->unk_04 * 8] + 6), 2);
    p->unk_154 = 1;
}
