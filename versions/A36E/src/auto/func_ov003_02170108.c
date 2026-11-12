/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02035184(void *, s32);
void func_0203e4ac(void *, s32, s32);
s32 func_0202de9c(void *);
void func_020b6c84(s32);
void func_020b69a8(s8, s16);
void func_02028fb8(void *, s32, s32);
void func_0203e4e8(void *, s32);
s32 func_020398a4(void *);
u8 *func_02103634(void);
void func_021030ac(s32, s8);

void func_ov003_02170108(void *arg0) {
    s32 var_r0;

    if (func_02035184(arg0, 1) != 0) {
        func_0203e4ac(arg0, 1, 0);
    }
    if (*(u16 *) ((u8 *) arg0 + 0xFC) > 0x64) {
        if (func_0202de9c(arg0) != 0) {
            func_020b6c84(3);
        }
        func_020b69a8(*(s8 *) ((u8 *) arg0 + 0x88), *(s16 *) ((u8 *) arg0 + 0xF6));
        func_02028fb8(arg0, 0x57, 1);
        func_0203e4e8(arg0, 0x8);
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    if (func_020398a4(arg0) == 0) {
        return;
    }
    {
        u8 *p               = func_02103634() + 0x88;
        *(s32 *) (p + 0x6C) = 0;
    }
    func_021030ac(2, *(s8 *) ((u8 *) arg0 + 0x88));
}
