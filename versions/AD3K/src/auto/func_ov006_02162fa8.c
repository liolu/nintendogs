/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02164f08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

extern u32 data_02151e84[];
extern s32 func_0203074c(u8 *p);
extern void func_0203999c(u8 *p, s32 a, s32 b);
extern void func_02021c7c(u8 *p);
extern s32 func_02030234(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov006_02162fa8(u8 *p) {
    u32 *pc;
    u32 cnt;
    u32 idx;
    s32 v;

    if (func_0203074c(p) == 0) {
        return;
    }
    switch (((Obj *) p)->unk_8e) {
        case 0:
            pc  = *(u32 **) data_02151e84;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203999c(p, 0, 0);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203999c(p, 0, 340);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203999c(p, 0, 0x155);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203999c(p, 0, 0x111);
                    v = func_02030234(p);
                    func_0203999c(p, 3, v);
                    func_02021c7c(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(1, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 2:
            pc  = *(u32 **) data_02151e84;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203999c(p, 0, 0);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203999c(p, 0, 0x162);
                    v = func_02030234(p);
                    func_0203999c(p, 3, v);
                    func_02021c7c(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203999c(p, 0, 6);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203999c(p, 0, 0x155);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 3:
            pc  = *(u32 **) data_02151e84;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203999c(p, 0, 0);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203999c(p, 0, 0x162);
                    v = func_02030234(p);
                    func_0203999c(p, 3, v);
                    func_02021c7c(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203999c(p, 0, 0x163);
                    v = func_02030234(p);
                    func_0203999c(p, 3, v);
                    func_02021c7c(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203999c(p, 0, 6);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 1:
            pc  = *(u32 **) data_02151e84;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203999c(p, 0, 132);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203999c(p, 0, 0x111);
                    v = func_02030234(p);
                    func_0203999c(p, 3, v);
                    func_02021c7c(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203999c(p, 0, 6);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
                case 3: {
                    func_0203999c(p, 0, 141);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(0, (u8 *) (p + 151));
                    return;
                }
            }
            break;
        case 4:
            pc  = *(u32 **) data_02151e84;
            cnt = *pc * 0x10dcd + 1;
            *pc = cnt;
            idx = (u16) ((cnt << 16) >> 29);
            switch (idx) {
                case 0: {
                    func_0203999c(p, 0, 0);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(3, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 1: {
                    func_0203999c(p, 0, 6);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(2, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
                case 2: {
                    func_0203999c(p, 0, 132);
                    func_0203999c(p, 3, 0);
                    func_02021c7c(p);
                    SwapByte(0, (u8 *) (p + 147));
                    SwapByte(2, (u8 *) (p + 151));
                    return;
                }
            }
            break;
    }
}
