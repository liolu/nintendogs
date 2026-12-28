/* compiler: 1.2/base */
/* func_0210ddbc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215b8b4;
extern u16 data_0214707c[];
extern u16 data_02146f9c[];
extern u16 data_0214700c[];
extern u16 data_02147278[];
extern u16 data_021472fc[];
extern u16 data_021470ec[];
extern u16 data_02147170[];
extern u16 data_021471f4[];

extern u8 *func_02086570(u32 a, u32 b);
extern void func_020de064(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_020eadbc(u8 *param_1) {
    u8 *p5;
    u8 *q1;
    u8 *p4;
    u32 bse_;
    s32 i;

    q1 = (u8 *) ((u32) (*(u8 **) &data_0215b8b4) + 0x1dec);
    p5 = q1 + 0x528;
    p4 = p5 + 36;
    switch (*(u32 *) (param_1 + 0x1c5c)) {
        case 0:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 4;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_0214707c)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 48);
            break;
        case 1:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 4;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_02146f9c)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 48);
            break;
        case 2:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 4;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_0214700c)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 48);
            break;
        case 3:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 9;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_02147278)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 64);
            break;
        case 4:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 9;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_021472fc)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 64);
            break;
        case 5:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 2;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_021470ec)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 57);
            break;
        case 6:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 2;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_02147170)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 57);
            break;
        case 7:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 2;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_021471f4)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020de064(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 57);
            break;
        default:
            break;
    }
    *(u32 *) p4 = 1;
}
