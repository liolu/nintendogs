/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov003_021729a4(void *, s32, s32, s32);
s32 func_020399a4(void *);
void *func_020a5fcc(void);
void func_020a5a1c(s32, s8);
void func_0203e5e8(void *, s32);

void func_ov003_02171434(void *arg0) {
    s32 r0;
    s16 pos;
    u16 flag;
    u8 *obj;

    r0  = func_ov003_021729a4(arg0, 0x1D, 0x189, 0x8000);
    pos = *(s16 *) ((u8 *) arg0 + 0xEA);
    if (pos >= 0x10 && pos <= 0x1E) {
        return;
    }
    if (r0 == 0) {
        return;
    }
    if (func_020399a4(arg0) != 0) {
        obj                   = (u8 *) func_020a5fcc() + 0x88;
        *(s32 *) (obj + 0x6C) = 0;
        func_020a5a1c(2, *(s8 *) ((u8 *) arg0 + 0x88));
    }
    flag = *(u16 *) ((u8 *) arg0 + 0xF4);
    if (flag >= 0x4F && flag < 0x63) {
        func_0203e5e8(arg0, 0x438);
        return;
    }
    func_0203e5e8(arg0, 0xD);
}
