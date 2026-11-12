/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02106ef0(void);
void func_021058ac(s32);
void func_02039128(void *);
void func_02068270(void *, void *, void *);
void func_02037130(void *, s32);
s32 func_0203535c(void *);
void func_0202fa18(void *);

typedef struct {
    s32 a, b, c;
} T3;

void func_ov004_021627cc(void *arg0) {
    T3 sp0;

    *(s32 *) ((u8 *) arg0 + 0x484) = 0;
    *(s32 *) ((u8 *) arg0 + 0x2A0) = *(s32 *) ((u8 *) arg0 + 0x2A0) - *(s32 *) ((u8 *) arg0 + 0x484);
    *(s32 *) ((u8 *) arg0 + 0x3F0) = *(s32 *) ((u8 *) arg0 + 0x3F0) - *(s32 *) ((u8 *) arg0 + 0x484);
    *(s32 *) ((u8 *) arg0 + 0x3FC) = *(s32 *) ((u8 *) arg0 + 0x3FC) - *(s32 *) ((u8 *) arg0 + 0x484);
    *(s32 *) ((u8 *) arg0 + 0x488) = *(s32 *) ((u8 *) arg0 + 0x488) + 1;
    if (func_02106ef0() != 0) {
        func_021058ac(*(s32 *) ((u8 *) arg0 + 0x484));
    }
    sp0 = *(T3 *) ((u8 *) arg0 + 0x490);
    func_02039128(arg0);
    func_02068270((u8 *) arg0 + 0x2A0, &sp0, (u8 *) arg0 + 0x278);
    func_02037130(arg0, 0x300);
    if (func_0203535c(arg0) == 0) {
        return;
    }
    func_0202fa18(arg0);
}
