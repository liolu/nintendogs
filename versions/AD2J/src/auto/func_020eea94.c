/* compiler: 1.2/base */
/* func_0210ddbc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u16 data_02142488[];
extern u16 data_021424f8[];
extern u16 data_02142568[];
extern u16 data_021425d8[];
extern u16 data_0214265c[];
extern u16 data_021426e0[];
extern u16 data_02142764[];
extern u16 data_021427e8[];

extern u8 *func_020c45d8(u32 a, u32 b);
extern void func_020e3178(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_020eea94(u8 *param_1) {
    u8 *p5;
    u8 *q1;
    u8 *p4;
    u32 bse_;
    s32 i;

    q1 = (u8 *) ((u32) (*(u8 **) &data_021554e8) + 0xa58);
    p5 = q1 + 0x528;
    p4 = p5 + 36;
    switch (*(u32 *) (param_1 + 0x8c8)) {
        case 0:
            bse_ = *(u32 *) (param_1 + 0x14);
            i    = 4;
            do {
                {
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_02142488)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_021424f8)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_02142568)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_021425d8)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_0214265c)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_021426e0)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_02142764)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_020c45d8(*(u32 *) (p5 + 4), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) * (s16 *) (ps_ + 2)) << 20) >> 20;
                    u16 v_  = (data_021427e8)[(i)];
                    u32 b_  = *(u8 *) (ps_ + 4);
                    if (v_ != 0) {
                        func_020e3178(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
