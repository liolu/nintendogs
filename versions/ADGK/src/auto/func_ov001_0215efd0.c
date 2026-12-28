/* compiler: 1.2/base */
/* func_ov001_0215c0d0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02085f8c(void);
extern u8 *func_02085f84(s32 a);
extern u8 *func_0208669c(u8 *a);
extern void func_020899f8(u8 *p, u16 *q);
extern void func_020899f4(u8 *p, s32 a);
extern void func_02089834(s32 a, void *fn);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov001_0215f290(void);
extern u8 *func_ov001_0215f134(u8 *p);
extern void func_0208741c(u8 *p);
extern void func_02091da4(u8 *p, u32 a);
extern void func_020ff0a0(u32 a, u8 *p);
extern void func_020fd910(void *p);
extern void func_020fd8f8(void *p);
extern void func_ov001_0215fc7c(u8 *p, s16 a);
extern u64 func_0209c0b4(u32 a);
extern void func_02088a34(u32 a, u32 b);
extern void func_02068014(u32 data, void *dest, u32 size);

typedef struct {
    u16 num;
    u16 used;
    void *buf;
} OamBuf;

extern OamBuf *func_02089df8(u8 *p, u32 a);

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    volatile u32 d = data;
    func_02068014(d, dest, size);
}

void func_ov001_0215efd0(s32 param_1) {
    u8 *work;
    OamBuf *oam1;
    OamBuf *oam2;
    u64 r;
    u16 local[2];

    work     = func_02085f84(func_02085f8c());
    work     = func_0208669c(work);
    local[0] = 0xff;
    local[1] = 0;
    func_020899f8(work, local);
    func_020899f4(work, 4);
    func_02089834(0, func_020899d4);
    func_02089834(1, func_0208990c);
    func_02089834(2, func_02089868);
    func_02089834(3, func_ov001_0215f290);
    func_0208741c(func_ov001_0215f134(work));
    *(vu16 *) 0x04000304 |= 0x8000;
    func_02091da4(work, 10);
    func_02091da4(work, 0);
    func_020ff0a0(13, work);
    oam1       = func_02089df8(work, 128);
    oam2       = func_02089df8(work, 128);
    oam1->used = 0;
    MI_CpuFill32(oam1->buf, 0xc0, oam1->num << 3);
    oam2->used = 0;
    MI_CpuFill32(oam2->buf, 0xc0, oam2->num << 3);
    func_020fd910(oam1);
    func_020fd8f8(oam2);
    func_ov001_0215fc7c(work, param_1);
    r = func_0209c0b4(4);
    func_02088a34((u32) r, (u32) (r >> 32));
}
