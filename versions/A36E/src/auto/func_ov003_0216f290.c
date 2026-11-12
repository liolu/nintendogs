/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020398a4(void *);
void func_0203e4e8(void *, s32);
void func_021030ac(s32, s8);
void *func_02103634(void);
s32 func_ov003_021708ac(void *, s32, s32, s32);

void func_ov003_0216f290(void *arg0) {
    u8 *p;
    s32 r;
    u16 f4;

    p = (u8 *) arg0;
    r = func_ov003_021708ac(arg0, 0x1E, 0x18A, 0x8000);
    if (*(s16 *) (p + 0xEA) >= 0x10 && *(s16 *) (p + 0xEA) <= 0x1E) {
        return;
    }
    if (r == 0) {
        return;
    }
    if (func_020398a4(arg0) != 0) {
        u8 *x               = (u8 *) func_02103634() + 0x88;
        *(s32 *) (x + 0x6C) = 0;
        func_021030ac(2, *(s8 *) (p + 0x88));
    }
    f4 = *(u16 *) (p + 0xF4);
    if (f4 >= 0x4F && f4 < 0x63) {
        func_0203e4e8(arg0, 0x438);
        return;
    }
    func_0203e4e8(arg0, 0xE);
}
