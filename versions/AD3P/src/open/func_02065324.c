#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Obj;
void *func_020641b8(void);
s32 func_02064098(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02080704(void *, M2C_UNK);
s32 func_020647fc(void);
s32 func_020648e8(void);
void func_0206431c(M2C_UNK, M2C_UNK);
s32 func_020641c8();
s32 func_02065324(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, s32 a7, s32 a8, s32 a9, s32 a10) {
    Obj *base;
    s32 r;
    u16 v;

    base = (Obj *) func_020641b8();
    r    = func_02064098(2, 7, 8);
    if (r) {
        return r;
    }
    func_02080704(base->unk_04 + 0x184, 2);
    func_02080704(base->unk_04 + 0xC2, 2);
    if (M2C_FIELD(base->unk_04, u16 *, 0x184) != 0) {
        if (M2C_FIELD(base->unk_04, u16 *, 0xC2) != 1) {
            return 3;
        }
    }
    func_02080704(base->unk_04 + 0xC, 4);
    if (M2C_FIELD(base->unk_04, s32 *, 0xC) == 1) {
        return 3;
    }
    if (a2 < func_020647fc()) {
        return 6;
    }
    if (a2 & 0x3F) {
        return 6;
    }
    v = (unsigned short) a4;
    r = func_020648e8();
    if (v < r) {
        return 6;
    }
    if (v & 0x1F) {
        return 6;
    }
    func_0206431c(0xE, a0);
    r = func_020641c8(0xE, 0xA, a1, (u32) a2 >> 1, a3, a4, a5, a6, a7, a8, a9, a10);
    if (r == 0) {
        r = 2;
    }
    return r;
}
