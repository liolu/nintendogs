/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02002ed0(void);
s32 func_02002ec8(s32);
void func_02006934(s32, void *);
void func_02006930(s32, s32);
void func_02006770(s32, void *);
void func_02005e88(void *);
s32 func_020056ac(s32, void *);
void func_02005578(s32, s32);
void func_0200567c(s32, s32, s32, s32, s32, s32, s32, s32);
void func_020b2500(s32);
void func_020b3c7c(s32, s32);
s32 *func_ov011_0215c908(s32);
void func_02004358(s32);
s32 func_ov011_0215c68c(s32);
void func_02005970(void);
void func_020063b8(s32, s32, s32);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov011_0215d0e4(void);
extern s32 *data_ov011_0215d184;

void func_ov011_0215c52c(void) {
    s16 hdr[2];
    s16 blk[17];
    s32 r4;
    s32 r5;

    r4     = func_02002ec8(func_02002ed0());
    hdr[0] = 0xff;
    hdr[1] = 0;
    func_02006934(r4, hdr);
    func_02006930(r4, 4);
    func_02006770(0, func_02006910);
    func_02006770(1, func_02006848);
    func_02006770(2, func_020067a4);
    func_02006770(3, func_ov011_0215d0e4);
    func_02005e88(blk);
    blk[1]  = 1;
    blk[3]  = 1;
    blk[5]  = 1;
    blk[4]  = 0;
    blk[11] = 7;
    blk[12] = 0x30;
    blk[7]  = 8;
    blk[8]  = 0x40;
    r5      = func_020056ac(r4, blk);
    func_02005578(r5, 0xfc00);
    func_0200567c(r5 + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    func_020b2500(r4);
    func_020b3c7c(r4, 1);
    data_ov011_0215d184 = func_ov011_0215c908(r4);
    func_02004358(r5);
    *data_ov011_0215d184 = func_ov011_0215c68c(r4);
    func_02005970();
    func_020063b8(0xf03, 0x1e, 2);
}
