#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_02118ac4(s32, void *);
void func_0211cef4(s32, s32);
void func_0211cf28(s32, s32);
void func_0211cd34(s32, s32);
void func_0211ccd8(s32, s32);
s32 func_020dc900(void);
void func_021067b4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_0211ca84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_02106648(s32, void *, u16, s32, s32);
void func_02106844(s32, void *, s32, s32);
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
void func_02114478(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_02159f08);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
