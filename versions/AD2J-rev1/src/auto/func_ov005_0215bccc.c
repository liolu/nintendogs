/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215dc24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa7];
    s8 unk_a7;
} Obj;

extern u32 data_0214b484[];
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_02026b54(u8 *p);
extern s32 func_02034c88(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov005_0215bccc(u8 *p) {
    u32 *pc;
    u32 cnt;
    u32 idx;
    s32 v;

    if (func_020351a0(p) == 0) {
        return;
    }
    switch (((Obj *) p)->unk_a7) {
        case 0:
            pc  = *(u32 **) data_0214b484;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e280(p, 0, 0);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(3, (u8 *) (p + 0xac));
                    SwapByte(0, (u8 *) (p + 0xb0));
                    return;
                }
                case 1: {
                    func_0203e280(p, 0x0, 0x153);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(2, (u8 *) (p + 0xac));
                    SwapByte(0, (u8 *) (p + 0xb0));
                    return;
                }
                case 2: {
                    func_0203e280(p, 0, 0x154);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(2, (u8 *) (p + 0xac));
                    SwapByte(0, (u8 *) (p + 0xb0));
                    return;
                }
                case 3: {
                    func_0203e280(p, 0, 0x111);
                    v = func_02034c88(p);
                    func_0203e280(p, 3, v);
                    func_02026b54(p);
                    SwapByte(0, (u8 *) (p + 0xac));
                    SwapByte(1, (u8 *) (p + 0xb0));
                    return;
                }
            }
            break;
        case 2:
            pc  = *(u32 **) data_0214b484;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e280(p, 0, 0);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(3, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 1: {
                    func_0203e280(p, 0, 0x161);
                    v = func_02034c88(p);
                    func_0203e280(p, 3, v);
                    func_02026b54(p);
                    SwapByte(0, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 2: {
                    func_0203e280(p, 0, 6);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(2, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 3: {
                    func_0203e280(p, 0, 0x154);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(3, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
            }
            break;
        case 3:
            pc  = *(u32 **) data_0214b484;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e280(p, 0, 0);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(3, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 1: {
                    func_0203e280(p, 0, 0x161);
                    v = func_02034c88(p);
                    func_0203e280(p, 3, v);
                    func_02026b54(p);
                    SwapByte(0, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 2: {
                    func_0203e280(p, 0, 0x162);
                    v = func_02034c88(p);
                    func_0203e280(p, 3, v);
                    func_02026b54(p);
                    SwapByte(0, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 3: {
                    func_0203e280(p, 0, 6);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(2, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
            }
            break;
        case 1:
            pc  = *(u32 **) data_0214b484;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e280(p, 0, 132);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(0, (u8 *) (p + 0xac));
                    SwapByte(0, (u8 *) (p + 0xb0));
                    return;
                }
                case 1: {
                    func_0203e280(p, 0, 0x111);
                    v = func_02034c88(p);
                    func_0203e280(p, 3, v);
                    func_02026b54(p);
                    SwapByte(0, (u8 *) (p + 0xac));
                    SwapByte(0, (u8 *) (p + 0xb0));
                    return;
                }
                case 2: {
                    func_0203e280(p, 0, 6);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(2, (u8 *) (p + 0xac));
                    SwapByte(0, (u8 *) (p + 0xb0));
                    return;
                }
                case 3: {
                    func_0203e280(p, 0, 141);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(2, (u8 *) (p + 0xac));
                    SwapByte(0, (u8 *) (p + 0xb0));
                    return;
                }
            }
            break;
        case 4:
            pc  = *(u32 **) data_0214b484;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e280(p, 0, 0);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(3, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 1: {
                    func_0203e280(p, 0, 6);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(2, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
                case 2: {
                    func_0203e280(p, 0, 132);
                    func_0203e280(p, 3, 0);
                    func_02026b54(p);
                    SwapByte(0, (u8 *) (p + 0xac));
                    SwapByte(2, (u8 *) (p + 0xb0));
                    return;
                }
            }
            break;
    }
}
