/* compiler: 1.2/base */
/* func_ov001_0215c0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02002dec(void);
extern u8 *func_02002de4(s32 a);
extern u8 *func_020034f4(u8 *a);
extern void func_02006850(u8 *p, u16 *q);
extern void func_0200684c(u8 *p, s32 a);
extern void func_0200668c(s32 a, void *fn);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov001_02156df0(void);
extern u8 *func_ov001_02156c94(u8 *p);
extern void func_02004274(u8 *p);
extern void func_021006f0(u8 *p, u32 a);
extern void func_020dfeac(u32 a, u8 *p);
extern void func_020de720(void *p);
extern void func_020de734(void *p);
extern void func_020de720(void *p);
extern void func_ov001_021577c8(u8 *p, s16 a);
extern u64 func_02008288(u32 a);
extern void func_0200588c(u32 a, u32 b);
extern void func_0209dc08(u32 data, void *dest, u32 size);

typedef struct {
    u16 num;
    u16 used;
    void *buf;
} OamBuf;

extern OamBuf *func_02006c50(u8 *p, u32 a);

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    volatile u32 d = data;
    func_0209dc08(d, dest, size);
}

void func_ov001_02156b30(s32 param_1) {
    u8 *work;
    OamBuf *oam1;
    OamBuf *oam2;
    u64 r;
    u16 local[2];

    work     = func_02002de4(func_02002dec());
    work     = func_020034f4(work);
    local[0] = 0xff;
    local[1] = 0;
    func_02006850(work, local);
    func_0200684c(work, 4);
    func_0200668c(0, func_0200682c);
    func_0200668c(1, func_02006764);
    func_0200668c(2, func_020066c0);
    func_0200668c(3, func_ov001_02156df0);
    func_02004274(func_ov001_02156c94(work));
    *(vu16 *) 0x04000304 |= 0x8000;
    func_021006f0(work, 10);
    func_021006f0(work, 0);
    func_020dfeac(13, work);
    oam1       = func_02006c50(work, 128);
    oam2       = func_02006c50(work, 128);
    oam1->used = 0;
    MI_CpuFill32(oam1->buf, 0xc0, oam1->num << 3);
    oam2->used = 0;
    MI_CpuFill32(oam2->buf, 0xc0, oam2->num << 3);
    func_020de734(oam1);
    func_020de720(oam2);
    func_ov001_021577c8(work, param_1);
    r = func_02008288(4);
    func_0200588c((u32) r, (u32) (r >> 32));
}
