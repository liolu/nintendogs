/* compiler: 1.2/base */
/* func_ov001_0215c0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern u8 *func_02003558(u8 *a);
extern void func_020068b4(u8 *p, u16 *q);
extern void func_020068b0(u8 *p, s32 a);
extern void func_020066f0(s32 a, void *fn);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov001_0215a430(void);
extern u8 *func_ov001_0215a2d4(u8 *p);
extern void func_020042d8(u8 *p);
extern void func_020cbea0(u8 *p, u32 a);
extern void func_020d7b2c(u32 a, u8 *p);
extern void func_020d636c(void *p);
extern void func_020d6354(void *p);
extern void func_ov001_0215ae1c(u8 *p, s16 a);
extern u64 func_020893f8(u32 a);
extern void func_020058f0(u32 a, u32 b);
extern void func_0206cbf8(u32 data, void *dest, u32 size);

typedef struct {
    u16 num;
    u16 used;
    void *buf;
} OamBuf;

extern OamBuf *func_02006cb4(u8 *p, u32 a);

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    volatile u32 d = data;
    func_0206cbf8(d, dest, size);
}

void func_ov001_0215a170(s32 param_1) {
    u8 *work;
    OamBuf *oam1;
    OamBuf *oam2;
    u64 r;
    u16 local[2];

    work     = func_02002e48(func_02002e50());
    work     = func_02003558(work);
    local[0] = 0xff;
    local[1] = 0;
    func_020068b4(work, local);
    func_020068b0(work, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov001_0215a430);
    func_020042d8(func_ov001_0215a2d4(work));
    *(vu16 *) 0x04000304 |= 0x8000;
    func_020cbea0(work, 10);
    func_020cbea0(work, 0);
    func_020d7b2c(13, work);
    oam1       = func_02006cb4(work, 128);
    oam2       = func_02006cb4(work, 128);
    oam1->used = 0;
    MI_CpuFill32(oam1->buf, 0xc0, oam1->num << 3);
    oam2->used = 0;
    MI_CpuFill32(oam2->buf, 0xc0, oam2->num << 3);
    func_020d636c(oam1);
    func_020d6354(oam2);
    func_ov001_0215ae1c(work, param_1);
    r = func_020893f8(4);
    func_020058f0((u32) r, (u32) (r >> 32));
}
