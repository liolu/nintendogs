/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

void func_0207ca98(s32, u32, u8 *, s32);
extern u8 *data_ov004_0216e3c0;

void func_ov004_0215df60(void) {
    u8 x0, x1, y0, y1;
    u8 a, b;
    u32 off, off2;
    s32 n;
    u8 *base;

    base = ((Obj *) data_ov004_0216e3c0)->unk_36c4;
    x1   = data_ov004_0216e3c0[0x1A];
    a    = base[0];
    y1   = data_ov004_0216e3c0[0x1B];
    if (a < x1) {
        x0 = a;
    } else {
        x0 = x1;
        x1 = a;
    }
    b = base[1];
    if (b < y1) {
        y0 = b;
    } else {
        y0 = y1;
        y1 = b;
    }
    if (x0 != 0) {
        x0 -= 1;
    }
    if (x1 < 0x3F) {
        x1 += 1;
    }
    if (y0 != 0) {
        y0 -= 1;
    }
    if (y1 < 0x2F) {
        y1 += 1;
    }
    if (x0 < 0x20 && x1 >= 0x20) {
        if (y0 < 0x20 && y1 >= 0x20) {
            if (y0 < 0x20) {
                off = y0 << 6;
            } else {
                off = ((y0 - 0x20) << 6) + 0x1000;
            }
            if (y0 < 0x20) {
                off2 = (y0 << 6) + 0x800;
            } else {
                off2 = ((y0 - 0x20) << 6) + 0x1800;
            }
            n = (0x20 - y0) << 6;
            func_0207ca98(0x19, off, (u8 *) ((u16 *) (base + 0x264) + (s32) (off >> 1)), n);
            func_0207ca98(0x19, off2, (u8 *) ((u16 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4 + 0x264) + (s32) (off2 >> 1)),
                          n);
            n = (y1 - 0x1F) << 6;
            func_0207ca98(0x19, 0x1000U, ((Obj *) data_ov004_0216e3c0)->unk_36c4 + 0x1264, n);
            func_0207ca98(0x19, 0x1800U, ((Obj *) data_ov004_0216e3c0)->unk_36c4 + 0x1A64, n);
            return;
        }
        if (y0 < 0x20) {
            off = y0 << 6;
        } else {
            off = ((y0 - 0x20) << 6) + 0x1000;
        }
        if (y0 < 0x20) {
            off2 = (y0 << 6) + 0x800;
        } else {
            off2 = ((y0 - 0x20) << 6) + 0x1800;
        }
        n = ((y1 - y0) + 1) << 6;
        func_0207ca98(0x19, off, (u8 *) ((u16 *) (base + 0x264) + (s32) (off >> 1)), n);
        func_0207ca98(0x19, off2, (u8 *) ((u16 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4 + 0x264) + (s32) (off2 >> 1)), n);
        return;
    }
    if (y0 < 0x20 && y1 >= 0x20) {
        if (y0 < 0x20) {
            off = y0 << 6;
        } else {
            off = ((y0 - 0x20) << 6) + 0x1000;
        }
        off2 = 0x1000;
        if (x0 >= 0x20) {
            if (y0 < 0x20) {
                off = (y0 << 6) + 0x800;
            } else {
                off = ((y0 - 0x20) << 6) + 0x1800;
            }
            off2 = 0x1800;
        }
        func_0207ca98(0x19, off, (u8 *) ((u16 *) (base + 0x264) + (s32) (off >> 1)), (0x20 - y0) << 6);
        func_0207ca98(0x19, off2, (u8 *) ((u16 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4 + 0x264) + (s32) (off2 >> 1)),
                      (y1 - 0x1F) << 6);
        return;
    }
    if (y0 < 0x20) {
        off = y0 << 6;
    } else {
        off = ((y0 - 0x20) << 6) + 0x1000;
    }
    if (x0 >= 0x20) {
        if (y0 < 0x20) {
            off = (y0 << 6) + 0x800;
        } else {
            off = ((y0 - 0x20) << 6) + 0x1800;
        }
    }
    func_0207ca98(0x19, off, (u8 *) ((u16 *) (base + 0x264) + (s32) (off >> 1)), ((y1 - y0) + 1) << 6);
}
