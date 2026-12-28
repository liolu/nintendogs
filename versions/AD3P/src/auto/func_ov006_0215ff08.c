/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_021600a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

extern u32 data_0214f384[];
extern s32 func_0203567c(u8 *p);
extern void func_0203e8cc(u8 *p, s32 a, s32 b);
extern void func_02026bac(u8 *p);
extern s32 func_02035164(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov006_0215ff08(u8 *p) {
    u32 *pc;
    u32 cnt;
    u32 idx;
    s32 v;

    if (func_0203567c(p) == 0) {
        return;
    }
    switch (((Obj *) p)->unk_8e) {
        case 0:
            pc  = *(u32 **) data_0214f384;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e8cc(p, 0, 0);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203e8cc(p, 0, 340);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203e8cc(p, 0, 0x155);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203e8cc(p, 0, 0x111);
                    v = func_02035164(p);
                    func_0203e8cc(p, 3, v);
                    func_02026bac(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(1, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 2:
            pc  = *(u32 **) data_0214f384;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e8cc(p, 0, 0);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203e8cc(p, 0, 0x162);
                    v = func_02035164(p);
                    func_0203e8cc(p, 3, v);
                    func_02026bac(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203e8cc(p, 0, 6);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203e8cc(p, 0, 0x155);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 3:
            pc  = *(u32 **) data_0214f384;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e8cc(p, 0, 0);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203e8cc(p, 0, 0x162);
                    v = func_02035164(p);
                    func_0203e8cc(p, 3, v);
                    func_02026bac(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203e8cc(p, 0, 0x163);
                    v = func_02035164(p);
                    func_0203e8cc(p, 3, v);
                    func_02026bac(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203e8cc(p, 0, 6);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 1:
            pc  = *(u32 **) data_0214f384;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e8cc(p, 0, 132);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203e8cc(p, 0, 0x111);
                    v = func_02035164(p);
                    func_0203e8cc(p, 3, v);
                    func_02026bac(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203e8cc(p, 0, 6);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203e8cc(p, 0, 141);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 4:
            pc  = *(u32 **) data_0214f384;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203e8cc(p, 0, 0);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203e8cc(p, 0, 6);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203e8cc(p, 0, 132);
                    func_0203e8cc(p, 3, 0);
                    func_02026bac(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
            }
            break;
    }
}
