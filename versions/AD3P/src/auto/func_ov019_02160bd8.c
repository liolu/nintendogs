/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02002e60(void);
s32 func_02002e58(s32);
void func_020068c4(s32, void *);
void func_020068c0(s32, s32);
void func_02006700(s32, void *);
void func_02005e18(void *);
s32 func_0200563c(s32, void *);
void func_0200560c(s32, s32, s32, s32, s32, s32, s32, s32);
void *func_020038b8(s32, s32);
void func_020042e8(s32);
s32 func_ov019_02160d24(s32);
void func_02005900(void);
extern void func_020068a0(void);
extern void func_020067d8(void);
extern void func_02006734(void);
extern void func_ov019_02160ffc(void);

void func_ov019_02160bd8(void) {
    s16 hdr[2];
    s16 blk[17];
    s32 r4;
    s32 r5;
    s32 *p;

    r4     = func_02002e58(func_02002e60());
    hdr[0] = 0xff;
    hdr[1] = 0;
    func_020068c4(r4, hdr);
    func_020068c0(r4, 4);
    func_02006700(0, func_020068a0);
    func_02006700(1, func_020067d8);
    func_02006700(2, func_02006734);
    func_02006700(3, func_ov019_02160ffc);
    func_02005e18(blk);
    blk[1]  = 1;
    blk[3]  = 1;
    blk[5]  = 1;
    blk[4]  = 0;
    blk[7]  = 8;
    blk[11] = 7;
    blk[12] = 0x10;
    r5      = func_0200563c(r4, blk);
    func_0200560c(r5 + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    p                   = func_020038b8(r4, 8);
    p[0]                = 0;
    p[1]                = 0;
    data_ov019_02161478 = p;
    func_020042e8(r5);
    *data_ov019_02161478 = func_ov019_02160d24(r4);
    *(u16 *) 0x04000304 &= ~0x8000;
    func_02005900();
}
