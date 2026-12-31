/* compiler: 1.2/base */
/* func_020c198c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u16 data_0214a0f0[];
extern u16 data_0214a010[];
extern u16 data_0214a080[];
extern u16 data_0214a2ec[];
extern u16 data_0214a370[];

typedef struct {
    u8 pad_0[0x2];
    s16 unk_02;
    u8 unk_04;
    u8 pad_5[0x1];
} Unk2;

typedef struct {
    u32 unk_00;
    u32 unk_04;
} Unk1;

typedef struct {
    u8 pad_0[0x14];
    u32 unk_14;
    u8 pad_18[0x1c44];
    u32 unk_1c5c;
} Obj;

extern u8 *func_02086570(u32 a, u32 b);
extern void func_02101880(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_0210e624(Obj *param_1) {
    Unk1 *p5;
    u8 *q1;
    u8 *p4;
    u32 bse_;
    s32 i;

    q1 = (u8 *) ((u32) (*(u8 **) &data_0215bd78) + 0x1df0);
    p5 = (Unk1 *) (q1 + 0x528);
    p4 = (u8 *) p5 + 36;
    switch (param_1->unk_1c5c) {
        case 0:
            bse_ = param_1->unk_14;
            i    = 4;
            do {
                {
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a0f0)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a010)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a080)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a2ec)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a370)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a160)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a1e4)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
                    u8 *ps_ = func_02086570(*(u32 *) ((u8 *) data_0215bd78 + 0x231c), (i));
                    s32 x_  = (((s32) * (s16 *) ps_) << 20) >> 20;
                    s32 y_  = (((s32) ((Unk2 *) ps_)->unk_02) << 20) >> 20;
                    u16 v_  = (data_0214a268)[(i)];
                    u32 b_  = ((Unk2 *) ps_)->unk_04;
                    if (v_ != 0) {
                        func_02101880(0, bse_, x_ + (b_ >> 1) - 51, y_ - 71, v_, 7);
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
