/* compiler: 1.2/base */
/* func_02127ef8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern u32 func_0209627c(void);
extern u32 func_020940b8(u32 a);
extern void func_02067ff8(u32 a, u8 *b, u32 c);
extern void func_02096488(u8 *a, u32 b);
extern void func_02096580(u8 *a);
extern void func_02094070(u8 *a, u32 b);
extern void func_020959b4(u8 *a, u32 b, u32 c);
extern void func_02095958(u8 *a, u32 b, u32 c);
extern void func_02067fe0(u32 a, u8 *b, u32 c);
extern void func_020958fc(u8 *a, u32 b, u32 c);
extern void func_0209584c(u8 *a, u32 b, u32 c);
extern void func_020957f0(u8 *a, u32 b, u32 c);
extern void func_02095794(u8 *a, u32 b, u32 c);

void func_020a5c48(u32 p) {
    u32 sv;
    u32 iv1;
    u8 *puVar5;
    u32 iv2;
    vu16 z1;
    vu16 z2;
    u32 i;

    iv1    = func_0209627c();
    puVar5 = ((Obj *) data_0215ca34)->unk_30;
    iv2    = func_020940b8(p);
    func_02067ff8(iv2, puVar5, 0x85c);
    sv = iv1;
    func_02096488(puVar5, sv);
    func_02096580(puVar5);
    func_02094070(puVar5, p);
    i = 0;
    do {
        func_020959b4(puVar5 + 0x85c, p, i);
        func_02095958(puVar5 + 0x85c, sv, i);
        z1 = 0;
        func_02067fe0(z1, puVar5 + 0x85c, 0x13c);
        func_020958fc(puVar5 + 0x85c, p, i);
        func_0209584c(puVar5 + 0x998, p, i);
        func_020957f0(puVar5 + 0x998, sv, i);
        z2 = 0;
        func_02067fe0(z2, puVar5 + 0x998, 64);
        func_02095794(puVar5 + 0x998, p, i);
        i = (s16) (i + 1);
    } while ((s32) i < 20);
}
