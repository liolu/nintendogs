/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020b6b70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212b3e0;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u32 unk_04;
    u32 unk_08;
} Obj;

extern u8 *data_021554e0;
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern s32 func_02002dec(void);
extern u8 *func_02002de4(s32 a);
extern void func_02006850(u8 *a, u16 *b);
extern void func_0200684c(u8 *a, s32 b);
extern void func_0200668c(s32 a, void *b);
extern void func_020fc3d4(u8 *a, s32 b);
extern s32 func_02007e34(void);
extern void func_021057d0(u8 *a, s32 b, s32 c);
extern u8 *func_020d95ac(u8 *a);
extern void func_02007434(u8 *a);
extern u8 *func_02003844(u8 *a, s32 b);
extern void func_02004274(u8 *a);
extern void func_02108a88(void);
extern void func_021071f8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_0200ecb4(u32 a);
extern void func_0200588c(void);

void func_020d9488(void) {
    u16 loc[2];
    u8 *p4;
    u8 *p5;
    s32 iv;
    u8 *pp;

    iv     = func_02002dec();
    pp     = func_02002de4(iv);
    loc[0] = 0xff;
    loc[1] = 0;
    func_02006850(pp, loc);
    func_0200684c(pp, 4);
    func_0200668c(0, func_0200682c);
    func_0200668c(1, func_02006764);
    func_0200668c(2, func_020066c0);
    func_020fc3d4(pp, 0);
    if (func_02007e34() != 0) {
        func_021057d0(pp, 3, 0);
    }
    p4 = func_020d95ac(pp);
    func_02007434(pp);
    p5                   = func_02003844(pp, 16);
    *(u16 *) p5          = 0;
    ((Obj *) p5)->unk_02 = 0;
    ((Obj *) p5)->unk_04 = 0;
    ((Obj *) p5)->unk_08 = 0;
    p5[12]               = data_0212b3e0;
    data_021554e0        = p5;
    func_02004274(p4);
    func_02108a88();
    func_021071f8(0, 0x4b1, 0, 0, 0);
    func_0200ecb4(0x43);
    func_0200588c();
}
