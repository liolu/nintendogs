/* compiler: 1.2/base */
/* func_0202b3b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

/* transcribed from the original code: a 3-word copy and two calls, a switch on the result of
   func_02009b80 with eight arms. Each arm rolls the LCG at data_0214b484 (a pointer
   global; the seed is *ptr, new seed = seed * 0x10dcd + 1, stored back) and either stores
   one halfword at +0xe8 or runs the table roll (data_02139cd7 index p[0xe8] * 8). Arms 4..7
   test the roll the other way round (zero stores the constant, nonzero runs the table).
   The arm bodies use goto so the out-of-line blocks land after the arm, as in the target. */

typedef struct {
    u32 w[3];
} T3;

extern u32 *data_0214b484;
extern s8 data_02139cd7[];

extern void func_02069634(u8 *a, void *b, void *c);
extern u32 func_02009b80(void *a, u8 *b, u8 *c);

static inline u32 Roll(void) {
    u32 nw         = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nw;
    return nw;
}

/* arms 0..3: nonzero first roll stores NZV, zero runs the table */

/* arms 4..7: zero first roll stores ZV, nonzero runs the table */

void func_0202b048(u8 *param_1) {
    T3 loc;
    s32 h234;

    h234 = *(s16 *) (param_1 + 0xe8);
    if (h234 >= 612 && h234 <= 0x26b) {
        *(u16 *) (param_1 + 250) = 0;
        return;
    }
    loc = *(T3 *) (param_1 + 0x3a8);
    func_02069634(param_1 + 672, &loc, &loc);
    switch (func_02009b80(&loc, param_1 + 420, param_1 + 396)) {
        case 0: {
            if (((u16) ((((u32) (u16) Roll()) * 3) >> 16)) != 0) {
                goto NZ_c0;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c0;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c0;
                }
            MZ_c0:
                m_ = 0;
            MJ_c0:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c0;
                }
                if (r_ == 1) {
                    goto B_c0;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26a);
                }
                goto E_c0;
            A_c0:
                *(u16 *) ((param_1) + 0xe8) = (0x266);
                goto E_c0;
            B_c0:
                *(u16 *) ((param_1) + 0xe8) = (616);
            E_c0:;
            };
            goto END_c0;
        NZ_c0:
            *(u16 *) ((param_1) + 0xe8) = (612);
        END_c0:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        case 1: {
            if (((u16) ((((u32) (u16) Roll()) * 3) >> 16)) != 0) {
                goto NZ_c1;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c1;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c1;
                }
            MZ_c1:
                m_ = 0;
            MJ_c1:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c1;
                }
                if (r_ == 1) {
                    goto B_c1;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26b);
                }
                goto E_c1;
            A_c1:
                *(u16 *) ((param_1) + 0xe8) = (0x267);
                goto E_c1;
            B_c1:
                *(u16 *) ((param_1) + 0xe8) = (617);
            E_c1:;
            };
            goto END_c1;
        NZ_c1:
            *(u16 *) ((param_1) + 0xe8) = (612);
        END_c1:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        case 2: {
            if (((u16) ((((u32) (u16) Roll()) * 3) >> 16)) != 0) {
                goto NZ_c2;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c2;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c2;
                }
            MZ_c2:
                m_ = 0;
            MJ_c2:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c2;
                }
                if (r_ == 1) {
                    goto B_c2;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26a);
                }
                goto E_c2;
            A_c2:
                *(u16 *) ((param_1) + 0xe8) = (0x266);
                goto E_c2;
            B_c2:
                *(u16 *) ((param_1) + 0xe8) = (616);
            E_c2:;
            };
            goto END_c2;
        NZ_c2:
            *(u16 *) ((param_1) + 0xe8) = (0x265);
        END_c2:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        case 3: {
            if (((u16) ((((u32) (u16) Roll()) * 3) >> 16)) != 0) {
                goto NZ_c3;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c3;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c3;
                }
            MZ_c3:
                m_ = 0;
            MJ_c3:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c3;
                }
                if (r_ == 1) {
                    goto B_c3;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26b);
                }
                goto E_c3;
            A_c3:
                *(u16 *) ((param_1) + 0xe8) = (0x267);
                goto E_c3;
            B_c3:
                *(u16 *) ((param_1) + 0xe8) = (617);
            E_c3:;
            };
            goto END_c3;
        NZ_c3:
            *(u16 *) ((param_1) + 0xe8) = (0x265);
        END_c3:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        case 4: {
            switch (((u16) ((((u32) (u16) Roll()) * 3) >> 16))) {
                case 0:
                    *(u16 *) ((param_1) + 0xe8) = (612);
                    goto END_c4;
                default:
                    break;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c4;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c4;
                }
            MZ_c4:
                m_ = 0;
            MJ_c4:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c4;
                }
                if (r_ == 1) {
                    goto B_c4;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26a);
                }
                goto E_c4;
            A_c4:
                *(u16 *) ((param_1) + 0xe8) = (0x266);
                goto E_c4;
            B_c4:
                *(u16 *) ((param_1) + 0xe8) = (616);
            E_c4:;
            };
        END_c4:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        case 5: {
            switch (((u16) ((((u32) (u16) Roll()) * 3) >> 16))) {
                case 0:
                    *(u16 *) ((param_1) + 0xe8) = (0x265);
                    goto END_c5;
                default:
                    break;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c5;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c5;
                }
            MZ_c5:
                m_ = 0;
            MJ_c5:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c5;
                }
                if (r_ == 1) {
                    goto B_c5;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26a);
                }
                goto E_c5;
            A_c5:
                *(u16 *) ((param_1) + 0xe8) = (0x266);
                goto E_c5;
            B_c5:
                *(u16 *) ((param_1) + 0xe8) = (616);
            E_c5:;
            };
        END_c5:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        case 6: {
            switch (((u16) ((((u32) (u16) Roll()) * 3) >> 16))) {
                case 0:
                    *(u16 *) ((param_1) + 0xe8) = (612);
                    goto END_c6;
                default:
                    break;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c6;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c6;
                }
            MZ_c6:
                m_ = 0;
            MJ_c6:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c6;
                }
                if (r_ == 1) {
                    goto B_c6;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26b);
                }
                goto E_c6;
            A_c6:
                *(u16 *) ((param_1) + 0xe8) = (0x267);
                goto E_c6;
            B_c6:
                *(u16 *) ((param_1) + 0xe8) = (617);
            E_c6:;
            };
        END_c6:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        case 7: {
            switch (((u16) ((((u32) (u16) Roll()) * 3) >> 16))) {
                case 0:
                    *(u16 *) ((param_1) + 0xe8) = (0x265);
                    goto END_c7;
                default:
                    break;
            }
            {
                s32 k_ = *(s16 *) ((param_1) + 256 + 0x50);
                s32 t_ = data_02139cd7[k_ * 8];
                u32 m_;
                u32 q_;
                u32 r_;
                if (t_ < 1) {
                    goto MZ_c7;
                }
                if (t_ <= 3) {
                    m_ = 1;
                    goto MJ_c7;
                }
            MZ_c7:
                m_ = 0;
            MJ_c7:;
                q_ = (u16) (m_ + 2);
                r_ = (u16) ((q_ * (u16) Roll()) >> 16);
                if (r_ == 0) {
                    goto A_c7;
                }
                if (r_ == 1) {
                    goto B_c7;
                }
                if (r_ == 2) {
                    *(u16 *) ((param_1) + 0xe8) = (0x26b);
                }
                goto E_c7;
            A_c7:
                *(u16 *) ((param_1) + 0xe8) = (0x267);
                goto E_c7;
            B_c7:
                *(u16 *) ((param_1) + 0xe8) = (617);
            E_c7:;
            };
        END_c7:;
        };
            *(u16 *) (param_1 + 250) = 0;
            return;
        default:
            return;
    }
}
