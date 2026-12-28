#include "m2c.h"
void func_0201d260(void *);                         /* extern */
void func_020251fc(void *, s32, s32);               /* extern */
s32 func_02028194(void *);                          /* extern */
s32 func_0202fd30(void *);                          /* extern */
s32 func_020356ec(void *);                          /* extern */
void func_02035d08(void *, s32);                    /* extern */
void func_0201d0b0(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02028194(arg0);
    var_r0  = (s32) (((s64) temp_r0 * -273 + 0x800) >> 12);
    func_020251fc(arg0, 0x12, -var_r0);
    func_0201d260(arg0);
    func_02035d08(arg0, 1);
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0202fd30(arg0);
}
