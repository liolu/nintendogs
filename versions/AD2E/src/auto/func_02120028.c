/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020b6b70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02134f10;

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

extern u8 *data_0215a07c;
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern void func_020068b4(u8 *a, u16 *b);
extern void func_020068b0(u8 *a, s32 b);
extern void func_020066f0(s32 a, void *b);
extern void func_020c77e0(u8 *a, s32 b);
extern void func_020cbea0(u8 *a, s32 b);
extern s32 func_02088fa4(void);
extern void func_020d1164(u8 *a, s32 b, s32 c);
extern u8 *func_02120198(u8 *a);
extern void func_020075b8(u8 *a);
extern u8 *func_020038a8(u8 *a, s32 b);
extern void func_020042d8(u8 *a);
extern void func_020d44f4(void);
extern s32 func_020d128c(void);
extern void func_020d2c64(int a, int b, int c, int d, int e);
extern u32 func_0208ff8c(u32 a);
extern void func_020058f0(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02120028(void) {
    u16 loc[2];
    u8 *p4;
    u8 *p5;
    s32 iv;
    u8 *pp;
    u8 **pslot;

    iv     = func_02002e50();
    pp     = func_02002e48(iv);
    loc[0] = 0xff;
    loc[1] = 0;
    func_020068b4(pp, loc);
    func_020068b0(pp, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020c77e0(pp, 0);
    func_020cbea0(pp, 1);
    if (func_02088fa4() != 0) {
        func_020d1164(pp, 3, 0);
    }
    p4 = func_02120198(pp);
    func_020075b8(pp);
    p5                   = func_020038a8(pp, 16);
    *(u16 *) p5          = 0;
    ((Obj *) p5)->unk_02 = 0;
    ((Obj *) p5)->unk_04 = 0;
    ((Obj *) p5)->unk_08 = 0;
    pslot                = &data_0215a07c;
    (void) SwapByte(data_02134f10, (u8 *) (p5 + 12));
    *pslot = p5;
    func_020042d8(p4);
    func_020d44f4();
    if (func_020d128c() != 0) {
        func_020d2c64(0, 0x4b1, 0, 0, 0);
        func_0208ff8c(0x43);
    } else {
        *(u16 *) data_0215a07c           = 1;
        ((Unk1 *) data_0215a07c)->unk_02 = 0;
        func_020d2c64(1, 0x838, 0, 0, 0);
    }
    func_020058f0();
}
