#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Obj;
void *func_02063cbc(void);
s32 func_02063b9c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0207fa08(void *, M2C_UNK);
s32 func_02064258(void);
s32 func_02064344(void);
void func_02063e20(M2C_UNK, M2C_UNK);
s32 func_02063ccc();
s32 func_02064d80(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, s32 a7, s32 a8, s32 a9, s32 a10) {
    Obj *base;
    s32 r;
    u16 v;

    base = (Obj *) func_02063cbc();
    r    = func_02063b9c(2, 7, 8);
    if (r) {
        return r;
    }
    func_0207fa08(base->unk_04 + 0x184, 2);
    func_0207fa08(base->unk_04 + 0xC2, 2);
    if (M2C_FIELD(base->unk_04, u16 *, 0x184) != 0) {
        if (M2C_FIELD(base->unk_04, u16 *, 0xC2) != 1) {
            return 3;
        }
    }
    func_0207fa08(base->unk_04 + 0xC, 4);
    if (M2C_FIELD(base->unk_04, s32 *, 0xC) == 1) {
        return 3;
    }
    if (a2 < func_02064258()) {
        return 6;
    }
    if (a2 & 0x3F) {
        return 6;
    }
    v = (unsigned short) a4;
    r = func_02064344();
    if (v < r) {
        return 6;
    }
    if (v & 0x1F) {
        return 6;
    }
    func_02063e20(0xE, a0);
    r = func_02063ccc(0xE, 0xA, a1, (u32) a2 >> 1, a3, a4, a5, a6, a7, a8, a9, a10);
    if (r == 0) {
        r = 2;
    }
    return r;
}
