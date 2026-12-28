/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02085f8c(void);
s32 func_02085f84(s32);
void func_020899f8(s32, void *);
void func_020899f4(s32, s32);
void func_02089834(s32, void *);
void func_02088f4c(void *);
s32 func_02088770(s32, void *);
void func_0208863c(s32, s32);
void func_02088740(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0208c3e8(s32);
void func_0208da4c(s32, s32);
s32 *func_ov011_0215f9a8(s32);
void func_0208741c(s32);
s32 func_ov011_0215f72c(s32);
void func_02088a34(void);
void func_0208947c(s32, s32, s32);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov011_02160184(void);
extern s32 *data_ov011_02160224;

void func_ov011_0215f5cc(void) {
    s16 hdr[2];
    s16 blk[17];
    s32 r4;
    s32 r5;

    r4     = func_02085f84(func_02085f8c());
    hdr[0] = 0xff;
    hdr[1] = 0;
    func_020899f8(r4, hdr);
    func_020899f4(r4, 4);
    func_02089834(0, func_020899d4);
    func_02089834(1, func_0208990c);
    func_02089834(2, func_02089868);
    func_02089834(3, func_ov011_02160184);
    func_02088f4c(blk);
    blk[1]  = 1;
    blk[3]  = 1;
    blk[5]  = 1;
    blk[4]  = 0;
    blk[11] = 7;
    blk[12] = 0x30;
    blk[7]  = 8;
    blk[8]  = 0x40;
    r5      = func_02088770(r4, blk);
    func_0208863c(r5, 0xfc00);
    func_02088740(r5 + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    func_0208c3e8(r4);
    func_0208da4c(r4, 1);
    data_ov011_02160224 = func_ov011_0215f9a8(r4);
    func_0208741c(r5);
    *data_ov011_02160224 = func_ov011_0215f72c(r4);
    func_02088a34();
    func_0208947c(0xf03, 0x1e, 2);
}
