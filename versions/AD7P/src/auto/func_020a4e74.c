/* compiler: 1.2/base */
/* func_020a4a54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern u32 func_02095374(void);
extern u32 func_020930fc(u32 a);
extern void func_0206cf98(u32 a, u8 *b, u32 c);
extern void func_02095580(u8 *a, u32 b);
extern void func_02095678(u8 *a);
extern void func_020930b4(u8 *a, u32 b);
extern void func_02094aac(u8 *a, u32 b, u32 c);
extern void func_02094a50(u8 *a, u32 b, u32 c);
extern void func_0206cf80(u32 a, u8 *b, u32 c);
extern void func_020949f4(u8 *a, u32 b, u32 c);
extern void func_02094944(u8 *a, u32 b, u32 c);
extern void func_020948e8(u8 *a, u32 b, u32 c);
extern void func_0209488c(u8 *a, u32 b, u32 c);

void func_020a4e74(u32 p) {
    u32 sv;
    u32 iv1;
    u8 *puVar5;
    u32 iv2;
    vu16 z1;
    vu16 z2;
    u32 i;

    iv1    = func_02095374();
    puVar5 = ((Obj *) data_02159b0c)->unk_30;
    iv2    = func_020930fc(p);
    func_0206cf98(iv2, puVar5, 0x85c);
    sv = iv1;
    func_02095580(puVar5, sv);
    func_02095678(puVar5);
    func_020930b4(puVar5, p);
    i = 0;
    do {
        func_02094aac(puVar5 + 0x85c, p, i);
        func_02094a50(puVar5 + 0x85c, sv, i);
        z1 = 0;
        func_0206cf80(z1, puVar5 + 0x85c, 0x13c);
        func_020949f4(puVar5 + 0x85c, p, i);
        func_02094944(puVar5 + 0x998, p, i);
        func_020948e8(puVar5 + 0x998, sv, i);
        z2 = 0;
        func_0206cf80(z2, puVar5 + 0x998, 64);
        func_0209488c(puVar5 + 0x998, p, i);
        i = (s16) (i + 1);
    } while ((s32) i < 20);
}
