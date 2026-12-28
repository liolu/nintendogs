/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02085f8c(void);
s32 func_02085f84(s32);
void func_020899f8(s32, void *);
void func_020899f4(s32, s32);
void func_02089834(s32, void *);
void func_02088f4c(void *);
s32 func_02088770(s32, void *);
void func_02088740(s32, s32, s32, s32, s32, s32, s32, s32);
void *func_020869ec(s32, s32);
void func_0208741c(s32);
s32 func_ov015_0215f4d8(s32);
void func_02088a34(void);
void func_020ea154(s32);
void func_020ea034(s32);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov015_0215f89c(void);

void func_ov015_0215f37c(void) {
    s16 hdr[2];
    s16 blk[17];
    s32 r4;
    s32 r5;
    s32 *p;

    r4     = func_02085f84(func_02085f8c());
    hdr[0] = 0xff;
    hdr[1] = 0;
    func_020899f8(r4, hdr);
    func_020899f4(r4, 4);
    func_02089834(0, func_020899d4);
    func_02089834(1, func_0208990c);
    func_02089834(2, func_02089868);
    func_02089834(3, func_ov015_0215f89c);
    func_02088f4c(blk);
    blk[1]  = 1;
    blk[3]  = 1;
    blk[5]  = 1;
    blk[4]  = 0;
    blk[7]  = 8;
    blk[11] = 7;
    blk[12] = 0x10;
    blk[8]  = 0x40;
    r5      = func_02088770(r4, blk);
    func_02088740(r5 + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    p                   = func_020869ec(r4, 0x14);
    p[0]                = 0;
    p[1]                = 0;
    p[2]                = 0;
    p[3]                = 0;
    p[4]                = 0;
    data_ov015_0215f9ec = p;
    func_0208741c(r5);
    *data_ov015_0215f9ec = func_ov015_0215f4d8(r4);
    func_020ea154(r4);
    func_020ea034(0);
    func_02088a34();
}
