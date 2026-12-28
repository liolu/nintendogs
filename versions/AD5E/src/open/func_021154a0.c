#include "m2c.h"

#include "globals.h"

extern s32 data_02147d14;
extern s32 data_02147d24;
extern s32 data_02147d34;
extern s32 data_02147d48;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_02159e94;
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
void func_021154a0(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_02118ac4(arg0, (void *) &data_02147d14);
    b = func_02118ac4(arg0, (void *) &data_02147d24);
    c = func_02118ac4(arg0, (void *) &data_02147d34);
    d = func_02118ac4(arg0, (void *) &data_02147d48);
    func_0211cef4(0, a);
    func_0211cf28(0, b);
    func_0211cd34(0, c);
    func_0211ccd8(0, d);
    v = func_020dc900();
    s = M2C_FIELD(((Obj *) data_02159e94)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_02159eb4)->unk_56;
    func_021067b4(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_021067b4(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_021067b4(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_021067b4(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
