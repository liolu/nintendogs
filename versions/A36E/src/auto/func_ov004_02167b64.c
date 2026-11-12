/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Tri {
    u32 a;
    u32 b;
    u32 c;
} Tri;

s32 func_02035370(void *, s32);
s32 func_0202f8d4(void *);
void func_02027644(s32, void *);
void func_0203900c(void *);
void func_02037050(void *, s32);
s32 func_ov004_02167e08(void *, s32);
void func_0203e4e8(void *, s32);

void func_ov004_02167b64(void *arg0) {
    s32 r5;
    s32 r4;

    r5 = func_02035370(arg0, 0x2D);
    r4 = func_0202f8d4(arg0);
    if (r4 != 0) {
        func_02027644(r4, (u8 *) arg0 + 0x26C);
        *(Tri *) ((u8 *) arg0 + 0x3B4) = *(Tri *) ((u8 *) arg0 + 0x26C);
        func_0203900c(arg0);
        func_02037050(arg0, 0x300);
    }
    if (func_ov004_02167e08(arg0, r4) != 0) {
        return;
    }
    if (r5 == 0) {
        return;
    }
    func_0203e4e8(arg0, 0x4A3);
}
