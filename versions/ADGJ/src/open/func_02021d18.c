/* compiler: 1.2/base */
/* func_0201837c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02137578[];

extern s32 func_02031a64(u8 *p);
extern s32 func_0202e760(u8 *p, u32 a, s32 b);
extern s32 func_0202e660(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, u32 a);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, u32 a);

void func_02021d18(u8 *p) {
    s32 v;
    s32 iVar2;
    u8 *iv1;

    v     = func_02031a64(p);
    iVar2 = func_0202e760(p, 20, -((s32) (((s64) (v) * (-20) + 0x800) >> 12)));
    if (iVar2 == 0) {
        v = func_02031a64(p);
        func_0202e660(p, 30, 65, -((s32) (((s64) (v) * (11) + 0x800) >> 12)));
    }
    if (func_02030920(p) != 0) {
        ((void (*)(u8 *)) * (u32 *) (data_02137578 + 0xc))(p);
    }
    func_02026b8c(p);
    func_0203f138(p, 1);
    iv1 = func_0203e8b8(p);
    if (iv1 == 0) {
        goto zero;
    }
    func_02047bf8(p, 2, 1);
    if (*(s16 *) (iv1 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (iv1 + 0x90) != 7) {
        goto done0;
    }
    goto c7;
c4:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 1;
    }
    goto done0;
c7:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 8;
    }
done0:
    iVar2 = func_ov002_02192cd8(p);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        return;
    }
    if (func_0203eb18(p) == 0) {
        return;
    }
    func_02047c30(p, 12);
}
