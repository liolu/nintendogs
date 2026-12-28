/* compiler: 1.2/base */
/* func_ov001_0215c0d0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02002ed0(void);
extern u8 *func_02002ec8(s32 a);
extern u8 *func_020035d8(u8 *a);
extern void func_02006934(u8 *p, u16 *q);
extern void func_02006930(u8 *p, s32 a);
extern void func_02006770(s32 a, void *fn);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov001_0215c1f0(void);
extern u8 *func_ov001_0215c094(u8 *p);
extern void func_02004358(u8 *p);
extern void func_020b7a28(u8 *p, u32 a);
extern void func_020dab18(u32 a, u8 *p);
extern void func_020d9378(void *p);
extern void func_020d9360(void *p);
extern void func_ov001_0215cbdc(u8 *p, s16 a);
extern u64 func_02111e5c(u32 a);
extern void func_02005970(u32 a, u32 b);
extern void func_0206cfb4(u32 data, void *dest, u32 size);

typedef struct {
    u16 num;
    u16 used;
    void *buf;
} OamBuf;

extern OamBuf *func_02006d34(u8 *p, u32 a);

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    volatile u32 d = data;
    func_0206cfb4(d, dest, size);
}

void func_ov001_0215bf30(s32 param_1) {
    u8 *work;
    OamBuf *oam1;
    OamBuf *oam2;
    u64 r;
    u16 local[2];

    work     = func_02002ec8(func_02002ed0());
    work     = func_020035d8(work);
    local[0] = 0xff;
    local[1] = 0;
    func_02006934(work, local);
    func_02006930(work, 4);
    func_02006770(0, func_02006910);
    func_02006770(1, func_02006848);
    func_02006770(2, func_020067a4);
    func_02006770(3, func_ov001_0215c1f0);
    func_02004358(func_ov001_0215c094(work));
    *(vu16 *) 0x04000304 |= 0x8000;
    func_020b7a28(work, 10);
    func_020b7a28(work, 0);
    func_020dab18(13, work);
    oam1       = func_02006d34(work, 128);
    oam2       = func_02006d34(work, 128);
    oam1->used = 0;
    MI_CpuFill32(oam1->buf, 0xc0, oam1->num << 3);
    oam2->used = 0;
    MI_CpuFill32(oam2->buf, 0xc0, oam2->num << 3);
    func_020d9378(oam1);
    func_020d9360(oam2);
    func_ov001_0215cbdc(work, param_1);
    r = func_02111e5c(4);
    func_02005970((u32) r, (u32) (r >> 32));
}
