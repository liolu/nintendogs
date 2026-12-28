#include "m2c.h"
void func_0201d214(void *);                         /* extern */
void func_02025134(void *, s32, s32);               /* extern */
s32 func_020280ec(void *);                          /* extern */
s32 func_0202f8a4(void *);                          /* extern */
s32 func_020351a0(void *);                          /* extern */
void func_020357c0(void *, s32);                    /* extern */
void func_0201d064(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020280ec(arg0);
    var_r0  = (s32) (((s64) temp_r0 * -273 + 0x800) >> 12);
    func_02025134(arg0, 0x12, -var_r0);
    func_0201d214(arg0);
    func_020357c0(arg0, 1);
    if (func_020351a0(arg0) == 0) {
        return;
    }
    func_0202f8a4(arg0);
}
