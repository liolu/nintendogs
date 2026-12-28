/* compiler: 1.2/sp2p3 */
/* func_0200e7e8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200e7e8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef void (*CB)(u32);
extern void func_02000b44(s32);
extern void func_0207c490(void);
extern void func_02060728(void);
extern u32 func_0207c414(void);
extern void func_0207c428(u32);
extern void func_0207ace8(void *);
extern void func_0207ac68(void *);
extern void func_0207ac34(void *);
extern void func_020609f4(s32);
extern void func_02061708(void *, s32, s32);
extern u8 data_02152ec0[];
extern u8 data_0215868c[];
s32 func_02060be4(s32 type) {
    u8 *c = data_02152ec0;
    u32 irq;
    CB cb;
    u32 arg;
    func_02000b44(0x2000b70);
    if (type == 0) {
        func_0207c490();
    }
    func_02060728();
    irq = func_0207c414();
    while (*(u32 *) (c + 0x114) & 4) {
        func_0207ace8(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    func_0207c428(irq);
    func_020609f4(type);
    *(u32 *) (data_02152ec0 + 0x104) = *(u32 *) (data_0215868c + 4);
    func_02061708(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    func_02061708(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = func_0207c414();
    *(u32 *) (c + 0x114) &= ~0x4c;
    func_0207ac68(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        func_0207ac34(c + 0x44);
    }
    func_0207c428(irq);
    if (cb != ((void *) 0)) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
