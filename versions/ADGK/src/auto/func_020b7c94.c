/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020ce030 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02134a4c;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u32 unk_04;
    u32 unk_08;
} Obj;

extern u8 *data_0215ca6c;
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern s32 func_02085f8c(void);
extern u8 *func_02085f84(s32 a);
extern void func_020899f8(u8 *a, u16 *b);
extern void func_020899f4(u8 *a, s32 b);
extern void func_02089834(s32 a, void *b);
extern void func_0208cf34(u8 *a, s32 b);
extern void func_02091da4(u8 *a, s32 b);
extern s32 func_0209bc60(void);
extern void func_02097198(u8 *a, s32 b, s32 c);
extern u8 *func_020b7e04(u8 *a);
extern void func_0208a6fc(u8 *a);
extern u8 *func_020869ec(u8 *a, s32 b);
extern void func_0208741c(u8 *a);
extern void func_0209a5a0(void);
extern s32 func_020972c0(void);
extern void func_02098ce8(int a, int b, int c, int d, int e);
extern u32 func_020a2c48(u32 a);
extern void func_02088a34(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020b7c94(void) {
    u16 loc[2];
    u8 *p4;
    u8 *p5;
    s32 iv;
    u8 *pp;
    u8 **pslot;

    iv     = func_02085f8c();
    pp     = func_02085f84(iv);
    loc[0] = 0xff;
    loc[1] = 0;
    func_020899f8(pp, loc);
    func_020899f4(pp, 4);
    func_02089834(0, func_020899d4);
    func_02089834(1, func_0208990c);
    func_02089834(2, func_02089868);
    func_0208cf34(pp, 0);
    func_02091da4(pp, 1);
    if (func_0209bc60() != 0) {
        func_02097198(pp, 3, 0);
    }
    p4 = func_020b7e04(pp);
    func_0208a6fc(pp);
    p5                   = func_020869ec(pp, 16);
    *(u16 *) p5          = 0;
    ((Obj *) p5)->unk_02 = 0;
    ((Obj *) p5)->unk_04 = 0;
    ((Obj *) p5)->unk_08 = 0;
    pslot                = &data_0215ca6c;
    (void) SwapByte(data_02134a4c, (u8 *) (p5 + 12));
    *pslot = p5;
    func_0208741c(p4);
    func_0209a5a0();
    if (func_020972c0() != 0) {
        func_02098ce8(0, 0x4b1, 0, 0, 0);
        func_020a2c48(0x43);
    } else {
        *(u16 *) data_0215ca6c           = 1;
        ((Unk1 *) data_0215ca6c)->unk_02 = 0;
        func_02098ce8(1, 0x838, 0, 0, 0);
    }
    func_02088a34();
}
