/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e96b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s8 data_027c0c60;
extern u32 data_027c0c68;
extern u32 data_027c0c6c;
extern u8 data_0212fc9c[];
extern u8 data_0212fc9d[];
extern u8 data_0212fc9e[];
extern u8 data_0212fca5[];
extern u8 data_0212fca6[];
extern u8 data_0212fca7[];
extern u8 data_0212fcae[];
extern u8 data_0212fcaf[];
extern u8 data_0212fcb0[];
extern u8 data_0212fcb0[];
extern u8 data_0212fcb8[];
extern u8 data_0212fcb8[];

u32 func_02111228(s32 param_1, s32 param_2) {
    u8 local[9];
    s32 mode;
    u32 uVar8;
    u32 uVar1;
    u32 lr;
    u32 m2;

    mode = data_027c0c60;
    if (mode == 3 || mode == 1) {
        s32 base = param_1 * 36;
        s32 o3   = param_2 * 3;
        s32 o9   = mode * 9;
        u32 b0   = (data_0212fc9c + base + o9)[o3];
        u32 b1   = (data_0212fc9d + base + o9)[o3];
        u32 b2   = (data_0212fc9e + base + o9)[o3];
        return (u16) (b0 | (b1 << 5) | (b2 << 10));
    }
    uVar8 = data_027c0c68;
    lr    = uVar8 << 7;
    if (uVar8 >= 30) {
        lr = (uVar8 - 30) << 7;
    }
    m2 = data_027c0c6c;
    if (m2 == 6) {
        if (uVar8 < 30) {
            s32 base = param_1 * 36;
            s32 o3   = param_2 * 3;
            local[0] = (data_0212fcb0 + base)[o3];
            local[1] = (data_0212fcb8 + base)[o3];
            local[2] = (data_0212fcb8 + base)[o3];
            local[6] = (data_0212fc9c + base)[o3];
            local[7] = (data_0212fc9d + base)[o3];
            local[8] = (data_0212fc9e + base)[o3];
        } else {
            s32 base = param_1 * 36;
            s32 o3   = param_2 * 3;
            local[0] = (data_0212fc9c + base)[o3];
            local[1] = (data_0212fc9d + base)[o3];
            local[2] = (data_0212fc9e + base)[o3];
            local[6] = (data_0212fca5 + base)[o3];
            local[7] = (data_0212fca6 + base)[o3];
            local[8] = (data_0212fca7 + base)[o3];
        }
    }
    if (m2 == 18) {
        if (uVar8 < 30) {
            s32 base = param_1 * 36;
            s32 o3   = param_2 * 3;
            local[0] = (data_0212fca5 + base)[o3];
            local[1] = (data_0212fca6 + base)[o3];
            local[2] = (data_0212fca7 + base)[o3];
            local[6] = (data_0212fcae + base)[o3];
            local[7] = (data_0212fcaf + base)[o3];
            local[8] = (data_0212fcb0 + base)[o3];
        } else {
            s32 base = param_1 * 36;
            s32 o3   = param_2 * 3;
            local[0] = (data_0212fcae + base)[o3];
            local[1] = (data_0212fcaf + base)[o3];
            local[2] = (data_0212fcb0 + base)[o3];
            local[6] = (data_0212fcb0 + base)[o3];
            local[7] = (data_0212fcb8 + base)[o3];
            local[8] = (data_0212fcb8 + base)[o3];
        }
    }
    {
        s32 cnt = 0;
        u8 *p6  = local + 6;
        u8 *p5  = local;
        u8 *p3  = local + 3;
        u32 w4  = 4096 - lr;
        do {
            s32 iv;
            cnt = cnt + 1;
            iv  = (s32) ((u32) *p5 * w4 + (u32) *p6 * lr) >> 12;
            if (iv > 31) {
                iv = 31;
            }
            *p3 = (u8) iv;
            p6  = p6 + 1;
            p5  = p5 + 1;
            p3  = p3 + 1;
        } while (cnt < 3);
    }
    return (u16) (local[3] | (local[4] << 5) | (local[5] << 10));
}
