/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u32 w[3];
} Blk12;

s32 func_02114658(s32, void *, s32);
s32 func_0206823c(void *, s32, void *);
void func_01ff832c(s32, void *, void *, s32);
s32 func_020681f8(void *, void *);
s32 func_02009dec(void *, s32, s32);
void func_0203e5ac(s32, s32, s32);
void func_ov005_0215b238(s32, s32, s32);
extern u8 *data_0215a064;
extern u8 data_02150e58[];
extern s32 data_0214da80;
extern u8 *data_021555f8;

static inline s32 cond(void) {
    s32 s;
    u8 *r1;

    s = *(s16 *) (data_0215a064 + 122);
    if (s < 0 || *(s16 *) (data_021555f8 + 32) <= s) {
        r1 = 0;
    } else {
        r1 = *(u8 **) (data_021555f8 + s * 4 + 4);
    }
    if (r1 != 0 && *(s16 *) (r1 + 150) == 9 && *(s16 *) (r1 + 144) == 3) {
        return 1;
    }
    return 0;
}

void func_ov005_0215af78(s32 arg0) {
    Blk12 p0;
    Blk12 p1;
    Blk12 p2;
    Blk12 p3;
    s32 n;
    s32 r0;

    p0      = *(Blk12 *) (*(u8 **) (data_0215a064 + 28) + 48);
    p1.w[0] = *(u32 *) (data_02150e58 + 76);
    p1.w[1] = *(u32 *) (data_02150e58 + 88);
    p1.w[2] = *(u32 *) (data_02150e58 + 100);
    r0      = func_02114658(data_0214da80, &p3, arg0 + 0x384);
    func_0206823c(&p3, arg0 + 0x384, &p3);
    func_01ff832c(0x7000, &p3, &p0, arg0 + 0x3b4);
    *(s32 *) (arg0 + 952) = *(s32 *) (arg0 + 952) + 0x8000;
    r0                    = func_020681f8(&p3, &p1);
    if (r0 > 0) {
        *(u16 *) (arg0 + 0x12E) = 0x1000;
    } else {
        *(u16 *) (arg0 + 0x12E) = 0xF000;
    }
    p2.w[0] = *(u32 *) (data_02150e58 + 84);
    p2.w[1] = *(u32 *) (data_02150e58 + 96);
    p2.w[2] = *(u32 *) (data_02150e58 + 108);
    if (cond()) {
        if (*(u16 *) (arg0 + 252) > 100) {
            n = func_02009dec(&p2, arg0 + 0x1a4, arg0 + 0x18c);
            switch (n) {
                case 1:
                    func_0203e5ac(arg0, 0, 0x19e);
                    break;
                case 2:
                    func_0203e5ac(arg0, 0, 0x19f);
                    break;
                default:
                    func_0203e5ac(arg0, 0, 1);
                    break;
            }
        }
    }
    func_ov005_0215b238(arg0, arg0 + 0x384, 0x2008);
}
