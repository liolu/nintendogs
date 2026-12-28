/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Tri {
    u32 a;
    u32 b;
    u32 c;
} Tri;

s32 func_020357e0(void *, s32);
s32 func_0202fd44(void *);
void func_020276c4(s32, void *);
void func_0203949c(void *);
void func_020374c0(void *, s32);
s32 func_ov004_0216bc88(void *, s32);
void func_0203e978(void *, s32);

void func_ov004_0216b9e4(void *arg0) {
    s32 r5;
    s32 r4;

    r5 = func_020357e0(arg0, 0x2D);
    r4 = func_0202fd44(arg0);
    if (r4 != 0) {
        func_020276c4(r4, (u8 *) arg0 + 0x26C);
        *(Tri *) ((u8 *) arg0 + 0x3B4) = *(Tri *) ((u8 *) arg0 + 0x26C);
        func_0203949c(arg0);
        func_020374c0(arg0, 0x300);
    }
    if (func_ov004_0216bc88(arg0, r4) != 0) {
        return;
    }
    if (r5 == 0) {
        return;
    }
    func_0203e978(arg0, 0x4A3);
}
