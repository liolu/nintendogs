/* compiler: 1.2/base */
/* func_021263d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern u32 func_020bbf1c(void);
extern u32 func_020b9c90(u32 a);
extern void func_0206cf98(u32 a, u8 *b, u32 c);
extern void func_020bc128(u8 *a, u32 b);
extern void func_020bc220(u8 *a);
extern void func_020b9c48(u8 *a, u32 b);
extern void func_020bb654(u8 *a, u32 b, u32 c);
extern void func_020bb5f8(u8 *a, u32 b, u32 c);
extern void func_0206cf80(u32 a, u8 *b, u32 c);
extern void func_020bb59c(u8 *a, u32 b, u32 c);
extern void func_020bb4ec(u8 *a, u32 b, u32 c);
extern void func_020bb490(u8 *a, u32 b, u32 c);
extern void func_020bb434(u8 *a, u32 b, u32 c);

void func_020c1c80(u32 p) {
    u32 sv;
    u32 iv1;
    u8 *puVar5;
    u32 iv2;
    vu16 z1;
    vu16 z2;
    u32 i;

    iv1    = func_020bbf1c();
    puVar5 = ((Obj *) data_0215b874)->unk_30;
    iv2    = func_020b9c90(p);
    func_0206cf98(iv2, puVar5, 0x85c);
    sv = iv1;
    func_020bc128(puVar5, sv);
    func_020bc220(puVar5);
    func_020b9c48(puVar5, p);
    i = 0;
    do {
        func_020bb654(puVar5 + 0x85c, p, i);
        func_020bb5f8(puVar5 + 0x85c, sv, i);
        z1 = 0;
        func_0206cf80(z1, puVar5 + 0x85c, 0x13c);
        func_020bb59c(puVar5 + 0x85c, p, i);
        func_020bb4ec(puVar5 + 0x998, p, i);
        func_020bb490(puVar5 + 0x998, sv, i);
        z2 = 0;
        func_0206cf80(z2, puVar5 + 0x998, 64);
        func_020bb434(puVar5 + 0x998, p, i);
        i = (s16) (i + 1);
    } while ((s32) i < 20);
}
