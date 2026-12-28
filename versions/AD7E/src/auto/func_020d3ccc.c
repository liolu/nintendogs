/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020a1ecc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02130c54;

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

extern u8 *data_0215b8ac;
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern s32 func_02002ed0(void);
extern u8 *func_02002ec8(s32 a);
extern void func_02006934(u8 *a, u16 *b);
extern void func_02006930(u8 *a, s32 b);
extern void func_02006770(s32 a, void *b);
extern void func_020b30e0(u8 *a, s32 b);
extern void func_020b7a28(u8 *a, s32 b);
extern s32 func_02111a08(void);
extern void func_020bce38(u8 *a, s32 b, s32 c);
extern u8 *func_020d3e3c(u8 *a);
extern void func_02007638(u8 *a);
extern u8 *func_02003928(u8 *a, s32 b);
extern void func_02004358(u8 *a);
extern void func_020c0240(void);
extern s32 func_020bcf60(void);
extern void func_020be988(int a, int b, int c, int d, int e);
extern u32 func_021189f0(u32 a);
extern void func_02005970(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020d3ccc(void) {
    u16 loc[2];
    u8 *p4;
    u8 *p5;
    s32 iv;
    u8 *pp;
    u8 **pslot;

    iv     = func_02002ed0();
    pp     = func_02002ec8(iv);
    loc[0] = 0xff;
    loc[1] = 0;
    func_02006934(pp, loc);
    func_02006930(pp, 4);
    func_02006770(0, func_02006910);
    func_02006770(1, func_02006848);
    func_02006770(2, func_020067a4);
    func_020b30e0(pp, 0);
    func_020b7a28(pp, 1);
    if (func_02111a08() != 0) {
        func_020bce38(pp, 3, 0);
    }
    p4 = func_020d3e3c(pp);
    func_02007638(pp);
    p5                   = func_02003928(pp, 16);
    *(u16 *) p5          = 0;
    ((Obj *) p5)->unk_02 = 0;
    ((Obj *) p5)->unk_04 = 0;
    ((Obj *) p5)->unk_08 = 0;
    pslot                = &data_0215b8ac;
    (void) SwapByte(data_02130c54, (u8 *) (p5 + 12));
    *pslot = p5;
    func_02004358(p4);
    func_020c0240();
    if (func_020bcf60() != 0) {
        func_020be988(0, 0x4b1, 0, 0, 0);
        func_021189f0(0x43);
    } else {
        *(u16 *) data_0215b8ac           = 1;
        ((Unk1 *) data_0215b8ac)->unk_02 = 0;
        func_020be988(1, 0x838, 0, 0, 0);
    }
    func_02005970();
}
