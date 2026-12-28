/* compiler: 1.2/base */
/* func_020a4a54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern u32 func_021048b4(void);
extern u32 func_02102740(u32 a);
extern void func_0209dbec(u32 a, u8 *b, u32 c);
extern void func_02104ac0(u8 *a, u32 b);
extern void func_02104bb8(u8 *a);
extern void func_021026f8(u8 *a, u32 b);
extern void func_02103f5c(u8 *a, u32 b, u32 c);
extern void func_02103f00(u8 *a, u32 b, u32 c);
extern void func_0209dbd4(u32 a, u8 *b, u32 c);
extern void func_02103ea4(u8 *a, u32 b, u32 c);
extern void func_02103df4(u8 *a, u32 b, u32 c);
extern void func_02103d98(u8 *a, u32 b, u32 c);
extern void func_02103d3c(u8 *a, u32 b, u32 c);

void func_020c7b58(u32 p) {
    u32 sv;
    u32 iv1;
    u8 *puVar5;
    u32 iv2;
    vu16 z1;
    vu16 z2;
    u32 i;

    iv1    = func_021048b4();
    puVar5 = ((Obj *) data_021554a8)->unk_30;
    iv2    = func_02102740(p);
    func_0209dbec(iv2, puVar5, 0x85c);
    sv = iv1;
    func_02104ac0(puVar5, sv);
    func_02104bb8(puVar5);
    func_021026f8(puVar5, p);
    i = 0;
    do {
        func_02103f5c(puVar5 + 0x85c, p, i);
        func_02103f00(puVar5 + 0x85c, sv, i);
        z1 = 0;
        func_0209dbd4(z1, puVar5 + 0x85c, 0x13c);
        func_02103ea4(puVar5 + 0x85c, p, i);
        func_02103df4(puVar5 + 0x998, p, i);
        func_02103d98(puVar5 + 0x998, sv, i);
        z2 = 0;
        func_0209dbd4(z2, puVar5 + 0x998, 64);
        func_02103d3c(puVar5 + 0x998, p, i);
        i = (s16) (i + 1);
    } while ((s32) i < 20);
}
