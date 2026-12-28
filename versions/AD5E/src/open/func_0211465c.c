#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_02106648(s32, void *, u16, s32, s32);
void func_02106844(s32, void *, s32, s32);

s32 func_02118ac4(s32, void *);
void func_0211cef4(s32, s32);
void func_0211cf28(s32, s32);
void func_0211cd34(s32, s32);
void func_0211ccd8(s32, s32);
s32 func_020dc900(void);
void func_021067b4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_0211ca84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0211c1a4(s32 a, s32 b, s32 c);
s32 func_0211c2cc(s32 a, s32 b, s32 c, s32 d);
void func_021170cc(void *p, s32 a, s32 b);
void func_021179bc(void *p, s32 a, s32 b);
void func_02116fdc(void *p);
void func_021171dc(void *p);
void func_0210e828(void);
void func_0210e838(void);
void func_0210e848(void);
void func_0210e868(void);
void func_0210e878(void);
void func_0211c7dc(s32 a, s32 b, s32 c, s32 d);
void func_0211465c(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_02147b30;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_02106648(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_02106844(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
