#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x26c];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Three;

extern void *data_0215942c;
extern void *data_02159428;
extern void *data_02159444;
extern s16 data_02126868[];
void func_020bc024(void *);
s32 func_02068078(s32, s32);
void func_02037450(void *, s32);

void func_0200ccd4(Obj *p) {
    s32 v[4];
    s32 idx;
    s32 idx1;
    s16 *tbl;
    s32 base;
    Three *src;

    if (*(u16 *) data_0215942c == 9) {
        p->unk_26c = 0;
        p->unk_270 = 0;
        p->unk_274 = 0x2000;
    } else {
        func_020bc024(v);
        idx        = (func_02068078(v[0], v[2]) >> 4) * 2;
        idx1       = idx + 1;
        tbl        = data_02126868;
        base       = ((Unk1 *) data_02159428)->unk_0c - 0x2008;
        p->unk_26c = (s32) (((s64) base * tbl[idx] + 0x800) >> 12);
        p->unk_270 = 0;
        p->unk_274 = (s32) (((s64) base * tbl[idx1] + 0x800) >> 12);
    }
    src                                = (Three *) M2C_FIELD((u8 *) data_02159444, void **, 0x1C);
    src                                = (Three *) ((u8 *) src + 0x30);
    M2C_FIELD((s32) p, Three *, 0x278) = *src;
    M2C_FIELD((s32) p, Three *, 0x3B4) = M2C_FIELD((s32) p, Three *, 0x278);
    func_02037450((void *) (s32) p, 0x300);
}
