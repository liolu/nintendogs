/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02002e60(void);
s32 func_02002e58(s32);
void func_020068c4(s32, void *);
void func_020068c0(s32, s32);
void func_02006700(s32, void *);
void func_02005e18(void *);
s32 func_0200563c(s32, void *);
void func_02005508(s32, s32);
void func_0200560c(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0208ba24(s32);
void func_0208d1a0(s32, s32);
s32 *func_ov011_0215caa8(s32);
void func_020042e8(s32);
s32 func_ov011_0215c82c(s32);
void func_02005900(void);
void func_02006348(s32, s32, s32);
extern void func_020068a0(void);
extern void func_020067d8(void);
extern void func_02006734(void);
extern void func_ov011_0215d284(void);
extern s32 *data_ov011_0215d324;

void func_ov011_0215c6cc(void) {
    s16 hdr[2];
    s16 blk[17];
    s32 r4;
    s32 r5;

    r4     = func_02002e58(func_02002e60());
    hdr[0] = 0xff;
    hdr[1] = 0;
    func_020068c4(r4, hdr);
    func_020068c0(r4, 4);
    func_02006700(0, func_020068a0);
    func_02006700(1, func_020067d8);
    func_02006700(2, func_02006734);
    func_02006700(3, func_ov011_0215d284);
    func_02005e18(blk);
    blk[1]  = 1;
    blk[3]  = 1;
    blk[5]  = 1;
    blk[4]  = 0;
    blk[11] = 7;
    blk[12] = 0x30;
    blk[7]  = 8;
    blk[8]  = 0x40;
    r5      = func_0200563c(r4, blk);
    func_02005508(r5, 0xfc00);
    func_0200560c(r5 + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    func_0208ba24(r4);
    func_0208d1a0(r4, 1);
    data_ov011_0215d324 = func_ov011_0215caa8(r4);
    func_020042e8(r5);
    *data_ov011_0215d324 = func_ov011_0215c82c(r4);
    func_02005900();
    func_02006348(0xf03, 0x1e, 2);
}
