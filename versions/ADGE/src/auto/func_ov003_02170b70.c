/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 func_020399a4(void *);
extern void func_0203e5e8(void *, s32);
extern void func_020a5a1c(s32, s8);
extern void *func_020a5fcc(void);
extern s32 func_ov003_021728e4(void *, s32, s32, s32, s32, s32, s32);

void func_ov003_02170b70(void *arg0) {
    u16 t;

    if (func_ov003_021728e4(arg0, 1, 0x55, 0x56, 0x57, 0x58, 0x64) == 0) {
        return;
    }
    if (func_020399a4(arg0) != 0) {
        u8 *p = (u8 *) func_020a5fcc() + 0x88;

        *(s32 *) (p + 0x6C) = 0;
        func_020a5a1c(2, *(s8 *) ((u8 *) arg0 + 0x88));
    }
    t = *(u16 *) ((u8 *) arg0 + 0xF4);
    if (t >= 0x4F && t < 0x63) {
        func_0203e5e8(arg0, 0x438);
        return;
    }
    func_0203e5e8(arg0, 0xA);
}
