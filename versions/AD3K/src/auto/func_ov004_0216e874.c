/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

s32 func_0203074c(void *);
s32 func_0202ada4(void *);
void func_02022724(s32, void *);
void func_020344fc(void *);
void func_02032520(void *, s32);
s32 func_ov004_0216ed28(void *, s32);
void func_020399d8(void *, s32);

void func_ov004_0216e874(void *arg0) {
    s32 r5;
    s32 r4;

    r5 = func_0203074c(arg0);
    r4 = func_0202ada4(arg0);
    if (r4 != 0) {
        func_02022724(r4, (u8 *) arg0 + 0x26C);
        *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) ((u8 *) arg0 + 0x26C);
        func_020344fc(arg0);
        func_02032520(arg0, 0x300);
    }
    if (func_ov004_0216ed28(arg0, r4) != 0) {
        return;
    }
    if (r5 == 0) {
        return;
    }
    func_020399d8(arg0, 0x4A2);
}
