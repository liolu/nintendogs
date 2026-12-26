/* compiler: 1.2/base */
/* func_020a4a54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern u8 *data_0215a044;

extern u32 func_020d0248(void);
extern u32 func_020ce084(u32 a);
extern void func_0206cbdc(u32 a, u8 *b, u32 c);
extern void func_020d0454(u8 *a, u32 b);
extern void func_020d054c(u8 *a);
extern void func_020ce03c(u8 *a, u32 b);
extern void func_020cf980(u8 *a, u32 b, u32 c);
extern void func_020cf924(u8 *a, u32 b, u32 c);
extern void func_0206cbc4(u32 a, u8 *b, u32 c);
extern void func_020cf8c8(u8 *a, u32 b, u32 c);
extern void func_020cf818(u8 *a, u32 b, u32 c);
extern void func_020cf7bc(u8 *a, u32 b, u32 c);
extern void func_020cf760(u8 *a, u32 b, u32 c);

void func_0210e0b0(u32 p) {
    u32 sv;
    u32 iv1;
    u8 *puVar5;
    u32 iv2;
    vu16 z1;
    vu16 z2;
    u32 i;

    iv1    = func_020d0248();
    puVar5 = ((Obj *) data_0215a044)->unk_30;
    iv2    = func_020ce084(p);
    func_0206cbdc(iv2, puVar5, 0x85c);
    sv = iv1;
    func_020d0454(puVar5, sv);
    func_020d054c(puVar5);
    func_020ce03c(puVar5, p);
    i = 0;
    do {
        func_020cf980(puVar5 + 0x85c, p, i);
        func_020cf924(puVar5 + 0x85c, sv, i);
        z1 = 0;
        func_0206cbc4(z1, puVar5 + 0x85c, 0x13c);
        func_020cf8c8(puVar5 + 0x85c, p, i);
        func_020cf818(puVar5 + 0x998, p, i);
        func_020cf7bc(puVar5 + 0x998, sv, i);
        z2 = 0;
        func_0206cbc4(z2, puVar5 + 0x998, 64);
        func_020cf760(puVar5 + 0x998, p, i);
        i = (s16) (i + 1);
    } while ((s32) i < 20);
}
