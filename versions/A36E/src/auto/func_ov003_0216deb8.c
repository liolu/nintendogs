/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020398a4(void *);
void func_0203e4e8(void *, s32);
void func_021030ac(s32, s8);
u8 *func_02103634(void);
s32 func_ov003_021707ec(void *, s32, s32, s32, s32, s32, s32);
s32 func_02023770(void *);
void *func_02024104(void *, s32);
void func_02029100(void *, s32, s32);

void func_ov003_0216deb8(void *arg0) {
    u8 *temp_r0;

    if (func_ov003_021707ec(arg0, 1, 0x55, 0x56, 0x57, 0x58, 0xA) == 0) {
        return;
    }
    if (func_020398a4(arg0) != 0) {
        u8 *p               = func_02103634() + 0x88;
        *(s32 *) (p + 0x6C) = 0;
        func_021030ac(2, *(s8 *) ((u8 *) arg0 + 0x88));
    }
    func_0203e4e8(arg0, 0xA);
    temp_r0 = func_02024104(arg0, func_02023770(arg0));
    if (temp_r0 == 0) {
        return;
    }
    func_02029100(arg0, (s16) (*(u16 *) temp_r0 + 0xC), *(u8 *) (temp_r0 + 0x28));
}
