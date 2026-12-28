/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020b6b70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021326d4;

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

extern u8 *data_021592c0;
extern void func_020068a0(void);
extern void func_020067d8(void);
extern void func_02006734(void);
extern s32 func_02002e60(void);
extern u8 *func_02002e58(s32 a);
extern void func_020068c4(u8 *a, u16 *b);
extern void func_020068c0(u8 *a, s32 b);
extern void func_02006700(s32 a, void *b);
extern void func_0208c3bc(u8 *a, s32 b);
extern void func_02090cf8(u8 *a, s32 b);
extern s32 func_0209aac4(void);
extern void func_02096040(u8 *a, s32 b, s32 c);
extern u8 *func_020b6da8(u8 *a);
extern void func_020075c8(u8 *a);
extern u8 *func_020038b8(u8 *a, s32 b);
extern void func_020042e8(u8 *a);
extern void func_02099404(void);
extern s32 func_02096168(void);
extern void func_02097b4c(int a, int b, int c, int d, int e);
extern u32 func_020a1b40(u32 a);
extern void func_02005900(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020b6c38(void) {
    u16 loc[2];
    u8 *p4;
    u8 *p5;
    s32 iv;
    u8 *pp;
    u8 **pslot;

    iv     = func_02002e60();
    pp     = func_02002e58(iv);
    loc[0] = 0xff;
    loc[1] = 0;
    func_020068c4(pp, loc);
    func_020068c0(pp, 4);
    func_02006700(0, func_020068a0);
    func_02006700(1, func_020067d8);
    func_02006700(2, func_02006734);
    func_0208c3bc(pp, 0);
    func_02090cf8(pp, 1);
    if (func_0209aac4() != 0) {
        func_02096040(pp, 3, 0);
    }
    p4 = func_020b6da8(pp);
    func_020075c8(pp);
    p5                   = func_020038b8(pp, 16);
    *(u16 *) p5          = 0;
    ((Obj *) p5)->unk_02 = 0;
    ((Obj *) p5)->unk_04 = 0;
    ((Obj *) p5)->unk_08 = 0;
    pslot                = &data_021592c0;
    (void) SwapByte(data_021326d4, (u8 *) (p5 + 12));
    *pslot = p5;
    func_020042e8(p4);
    func_02099404();
    if (func_02096168() != 0) {
        func_02097b4c(0, 0x4b1, 0, 0, 0);
        func_020a1b40(0x43);
    } else {
        *(u16 *) data_021592c0           = 1;
        ((Unk1 *) data_021592c0)->unk_02 = 0;
        func_02097b4c(1, 0x838, 0, 0, 0);
    }
    func_02005900();
}
