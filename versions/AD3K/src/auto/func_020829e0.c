/* compiler: 1.2/sp2p3 */
/* func_02008d9c from cooking-mama/src/auto/func_02008d9c.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 (*drv_fn)(void *, s32, s32, s32);
extern s32 func_0207c414(void);
extern void func_0207c428(s32 s);
extern void func_0207ace8(void *p);
void func_020829e0(u8 *obj, s32 arg1, s32 arg2) {
    u8 *dev;
    s32 res;
    s32 irq;

    dev                   = *(u8 **) obj;
    *(u32 *) (dev + 0x1C) = *(u32 *) (dev + 0x1C) | 0x200;
    res                   = ((drv_fn) * (u32 *) (dev + 0x50))(dev, arg1, *(s32 *) (obj + 4), arg2);
    switch (res) {
        case 0:
        case 1:
            *(u32 *) (dev + 0x1C) = *(u32 *) (dev + 0x1C) & ~0x200;
            break;
        case 6:
            irq = func_0207c414();
            while (*(u32 *) (dev + 0x1C) & 0x200) {
                func_0207ace8(dev + 0xc);
            }
            func_0207c428(irq);
            break;
    }
    *(s32 *) (obj + 4) = *(s32 *) (obj + 4) + arg2;
}
