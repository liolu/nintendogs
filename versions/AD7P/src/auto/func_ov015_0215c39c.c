/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02002ed0(void);
s32 func_02002ec8(s32);
void func_02006934(s32, void *);
void func_02006930(s32, s32);
void func_02006770(s32, void *);
void func_02005e88(void *);
s32 func_020056ac(s32, void *);
void func_0200567c(s32, s32, s32, s32, s32, s32, s32, s32);
void *func_02003928(s32, s32);
void func_02004358(s32);
s32 func_ov015_0215c4f8(s32);
void func_02005970(void);
void func_020e9398(s32);
void func_020e9278(s32);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov015_0215c8bc(void);

void func_ov015_0215c39c(void) {
    s16 hdr[2];
    s16 blk[17];
    s32 r4;
    s32 r5;
    s32 *p;

    r4     = func_02002ec8(func_02002ed0());
    hdr[0] = 0xff;
    hdr[1] = 0;
    func_02006934(r4, hdr);
    func_02006930(r4, 4);
    func_02006770(0, func_02006910);
    func_02006770(1, func_02006848);
    func_02006770(2, func_020067a4);
    func_02006770(3, func_ov015_0215c8bc);
    func_02005e88(blk);
    blk[1]  = 1;
    blk[3]  = 1;
    blk[5]  = 1;
    blk[4]  = 0;
    blk[7]  = 8;
    blk[11] = 7;
    blk[12] = 0x10;
    blk[8]  = 0x40;
    r5      = func_020056ac(r4, blk);
    func_0200567c(r5 + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    p                   = func_02003928(r4, 0x14);
    p[0]                = 0;
    p[1]                = 0;
    p[2]                = 0;
    p[3]                = 0;
    p[4]                = 0;
    data_ov015_0215ca0c = p;
    func_02004358(r5);
    *data_ov015_0215ca0c = func_ov015_0215c4f8(r4);
    func_020e9398(r4);
    func_020e9278(0);
    func_02005970();
}
