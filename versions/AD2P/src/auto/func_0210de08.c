/* compiler: 1.2/base */
/* func_0210ddbc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u16 data_02149800[];
extern u16 data_02149720[];
extern u16 data_02149790[];
extern u16 data_02149870[];
extern u16 data_021498f4[];

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
    u8 unk_18[0x1c44];
    u32 unk_1c5c;
} Obj;

extern u8 *func_02086350(u32 a, u32 b);
extern void func_02101600(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_0210de08(Obj *param_1) {
    Unk1 *p5;
    u8 *q1;
    u8 *p4;
    u32 bse_;
    s32 i;

    q1 = (u8 *) ((u32) (*(u8 **) &data_0215bca8) + 0x1dec);
    p5 = (Unk1 *) (q1 + 0x528);
    p4 = (u8 *) p5 + 36;
    switch (param_1->unk_1c5c) {
        case 0:
            bse_ = param_1->unk_14;
            i    = 4;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_02149800)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 48);
            break;
        case 1:
            bse_ = param_1->unk_14;
            i    = 4;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_02149720)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 48);
            break;
        case 2:
            bse_ = param_1->unk_14;
            i    = 4;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_02149790)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 48);
            break;
        case 3:
            bse_ = param_1->unk_14;
            i    = 9;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_02149870)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 64);
            break;
        case 4:
            bse_ = param_1->unk_14;
            i    = 9;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_021498f4)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 64);
            break;
        case 5:
            bse_ = param_1->unk_14;
            i    = 2;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_02149978)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 57);
            break;
        case 6:
            bse_ = param_1->unk_14;
            i    = 2;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_021499fc)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
                    }
                };
                i = i + 1;
            } while (i <= 57);
            break;
        case 7:
            bse_ = param_1->unk_14;
            i    = 2;
            do {
                {
                    u8 *ps_ = func_02086350(p5->unk_04, (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_02149a80)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101600(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
